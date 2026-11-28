#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class $modify(AutoDecorEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer)) return false;

        // A compact text button keeps this first prototype dependency-free.
        auto label = CCLabelBMFont::create("AUTO DECOR", "bigFont.fnt");
        label->setScale(0.52f);

        auto item = CCMenuItemSpriteExtra::create(
            label, this, menu_selector(AutoDecorEditorUI::onAutoDecor)
        );
        item->setID("autodecor.mobile/open-button");

        auto menu = CCMenu::create();
        menu->addChild(item);
        menu->setID("autodecor.mobile/menu");

        auto size = CCDirector::get()->getWinSize();
        menu->setPosition({size.width - 58.f, size.height - 38.f});
        this->addChild(menu, 1000);

        return true;
    }

    void onAutoDecor(CCObject*) {
        FLAlertLayer::create(
            "AUTO DECOR v0.1",
            "Editor button prototype is active.\n\n"
            "Style presets and prompt parsing are included in the source.\n"
            "Object generation, preview, undo, and trigger placement are still being built.",
            "OK"
        )->show();
    }
};
