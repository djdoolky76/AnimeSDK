#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::Input { class JoypadTipEntry; }
namespace miHoYo::HYG::Input { class KeyMouseTipEntry; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_JoypadInfoCfg; }
namespace miHoYo::HYG::Localization { class TextMapContent; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_APPLYICONSIZE_OFFSET UNITYSDK_OFFSET(0x8942160)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_APPLYKEYCFG_OFFSET UNITYSDK_OFFSET(0x8941EF0)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_HIDEKEYDISPLAY_OFFSET UNITYSDK_OFFSET(0x8942CA0)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x8942F20)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_RELEASEICON_OFFSET UNITYSDK_OFFSET(0x8942BD0)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETGAMEPADTIP_OFFSET UNITYSDK_OFFSET(0x8941DE0)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETKEYMOUSETIP_OFFSET UNITYSDK_OFFSET(0x8942300)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETTIPTEXT_OFFSET UNITYSDK_OFFSET(0x8942000)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SHOWASIMAGE_OFFSET UNITYSDK_OFFSET(0x89424C0)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SHOWASTEXT_OFFSET UNITYSDK_OFFSET(0x8942890)
#define MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x8942BB0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int BottomShortcutTipItem_TypeDefinitionIndex = 19811;

	class BottomShortcutTipItem : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* _keyIconObj; // 0x20
		::UnityEngine::UI::Image* _keyIconImage; // 0x28
		::UnityEngine::GameObject* _keyTextObj; // 0x30
		::miHoYo::HYG::UI::TextEx* _keyText; // 0x38
		::miHoYo::HYG::UI::TextEx* _tipText; // 0x40
		::System::UInt32 _iconHandle; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM__CTOR_OFFSET))(this);
		}

		::System::Void SetGamepadTip(::miHoYo::HYG::Input::JoypadTipEntry* A65D9E0B4FF16D1F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::JoypadTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETGAMEPADTIP_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void ApplyIconSize(::UnityEngine::Vector2 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_APPLYICONSIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void SetKeyMouseTip(::miHoYo::HYG::Input::KeyMouseTipEntry* A65D9E0B4FF16D1F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::KeyMouseTipEntry*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETKEYMOUSETIP_OFFSET))(this, A65D9E0B4FF16D1F);
		}

		::System::Void ReleaseIcon()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_RELEASEICON_OFFSET))(this);
		}

		::System::Void HideKeyDisplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_HIDEKEYDISPLAY_OFFSET))(this);
		}

		::System::Void ShowAsImage(::System::String* EC9C38B2768120BC, ::UnityEngine::Vector2 F6F604433A4AD48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SHOWASIMAGE_OFFSET))(this, EC9C38B2768120BC, F6F604433A4AD48C);
		}

		::System::Void ShowAsText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SHOWASTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplyKeyCfg(::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg* A9FF222B598023D1, ::UnityEngine::Vector2 F6F604433A4AD48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_JoypadInfoCfg*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_APPLYKEYCFG_OFFSET))(this, A9FF222B598023D1, F6F604433A4AD48C);
		}

		::System::Void SetTipText(::miHoYo::HYG::Localization::TextMapContent* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Localization::TextMapContent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_BOTTOMSHORTCUTTIPITEM_SETTIPTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
