#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include <Geode/binding/MenuLayer.hpp>

using namespace geode::prelude;

class $modify(MyMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init())
            return false;

        // === Background system placeholder ===
        // You will expand this later with actual themes + custom image/GIF loading

        auto winSize = CCDirector::get()->getWinSize();

        // Example: simple colored background (replace with real sprites/particles/shaders later)
        auto bg = CCLayerColor::create({30, 30, 50, 255});
        bg->setContentSize(winSize);
        bg->setID("vanta-custom-bg"_spr);
        this->addChild(bg, -10);   // behind everything

        // TODO:
        // 1. Read Mod::get()->getSettingValue<std::string>("background-theme")
        // 2. Load different particle systems / sprites / shaders for Summer, Winter, Fire, etc.
        // 3. For "Custom" use the file path from settings and load as CCSprite or animated GIF frames

        log::info("VantaMenuKaizXFaq loaded successfully!");

        return true;
    }
};

// Optional: $on_mod(Loaded) if you need something on mod load
$on_mod(Loaded) {
    log::info("VantaMenuKaizXFaq is ready");
}
