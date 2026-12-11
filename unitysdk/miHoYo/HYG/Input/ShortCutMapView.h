#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine::UI { class Image; }
namespace miHoYo::HYG::UI { class TextEx; }

#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_GET_ICON_OFFSET UNITYSDK_OFFSET(0xA390CF0)
#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_GET_LABEL_OFFSET UNITYSDK_OFFSET(0xA390B40)
#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETICONSIZE_OFFSET UNITYSDK_OFFSET(0xA390B70)
#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xA390D00)
#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETTEXT_OFFSET UNITYSDK_OFFSET(0xA390E30)
#define MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0xA390B50)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ShortCutMapView_TypeDefinitionIndex = 24714;

	class ShortCutMapView : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::UI::TextEx* label; // 0x20
		::UnityEngine::UI::Image* icon; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::UI::TextEx* get_Label()
		{
			return ((::miHoYo::HYG::UI::TextEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_GET_LABEL_OFFSET))(this);
		}

		::System::Void SetIconSize(::UnityEngine::Vector2 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETICONSIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::UnityEngine::UI::Image* get_Icon()
		{
			return ((::UnityEngine::UI::Image*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_GET_ICON_OFFSET))(this);
		}

		::System::Void SetSprite(::UnityEngine::Sprite* E6FC202C970E78C9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETSPRITE_OFFSET))(this, E6FC202C970E78C9);
		}

		::System::Void SetText(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_SHORTCUTMAPVIEW_SETTEXT_OFFSET))(this, A2844BA7B3ADC246);
		}
	};
}
