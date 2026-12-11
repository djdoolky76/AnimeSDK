#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/AnimationInfo.h"
#include "unitysdk/miHoYo/HYG/UI/ColorInfo.h"
#include "unitysdk/miHoYo/HYG/UI/ScaleInfo.h"
#include "unitysdk/miHoYo/HYG/UI/SpriteInfo.h"
#include "unitysdk/miHoYo/HYG/UI/Transition.h"

namespace DG::Tweening { class Tween; }
namespace System { class String; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }

#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_CLEARDOTWEEN_OFFSET UNITYSDK_OFFSET(0xBFF9040)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xBFF6320)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFF8190)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xBFF8E80)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETSCALE_OFFSET UNITYSDK_OFFSET(0xBFF9100)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xBFF8C60)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_TRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0xBFF89A0)
#define MIHOYO_HYG_UI_BUTTONEX_BUTTONUI__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF93B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ButtonEx_ButtonUI_TypeDefinitionIndex = 1311;

	class ButtonEx_ButtonUI : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::Transition transition; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* transform; // 0x18
		::UnityEngine::UI::Graphic* graphic; // 0x20
		::miHoYo::HYG::UI::SpriteInfo spriteInfo; // 0x28
		::miHoYo::HYG::UI::ColorInfo colorInfo; // 0x50
		::miHoYo::HYG::UI::ScaleInfo scaleInfo; // 0xA0
		::miHoYo::HYG::UI::AnimationInfo animationInfo; // 0xB8
		::DG::Tweening::Tween* _dt; // 0xE0
		::System::String* _lastTriggerAnim; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI__CTOR_OFFSET))(this);
		}

		::System::Void TriggerAnimation(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_TRIGGERANIMATION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetSprite(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETSPRITE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetColor(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETCOLOR_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_ONDISABLE_OFFSET))(this);
		}

		::System::Void ClearDOTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_CLEARDOTWEEN_OFFSET))(this);
		}

		::System::Void SetScale(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_BUTTONEX_BUTTONUI_SETSCALE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
