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
namespace miHoYo::HYG::UI { class ActiveInfo; }

#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_CLEARDOTWEEN_OFFSET UNITYSDK_OFFSET(0xD2F7370)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_GET_GROUPTITIE_OFFSET UNITYSDK_OFFSET(0xD2F70D0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD2F5A90)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD2F6D60)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONGRAPHICCHANGED_OFFSET UNITYSDK_OFFSET(0xD2F7430)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONTRANSFORMCHANGED_OFFSET UNITYSDK_OFFSET(0xD2F75E0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETACTIVE_OFFSET UNITYSDK_OFFSET(0xD2F69C0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETCOLOR_OFFSET UNITYSDK_OFFSET(0xD2F60F0)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETSCALE_OFFSET UNITYSDK_OFFSET(0xD2F6480)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETSPRITE_OFFSET UNITYSDK_OFFSET(0xD2F6280)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_TRIGGERANIMATION_OFFSET UNITYSDK_OFFSET(0xD2F6700)
#define MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD2F72F0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStateTransition_TransitionInfo_TypeDefinitionIndex = 18004;

	class UIStateTransition_TransitionInfo : public ::System::Object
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
		::miHoYo::HYG::UI::ActiveInfo* activeInfo; // 0xE0
		::DG::Tweening::Tween* _dt; // 0xE8
		::System::String* _lastTriggerAnim; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_GroupTitie()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_GET_GROUPTITIE_OFFSET))(this);
		}

		::System::Void TriggerAnimation(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_TRIGGERANIMATION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetSprite(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETSPRITE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetColor(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETCOLOR_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void SetActive(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETACTIVE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONDISABLE_OFFSET))(this);
		}

		::System::Void ClearDOTween()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_CLEARDOTWEEN_OFFSET))(this);
		}

		::System::Void SetScale(::System::Int32 E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_SETSCALE_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::System::Void OnGraphicChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONGRAPHICCHANGED_OFFSET))(this);
		}

		::System::Void OnTransformChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTATETRANSITION_TRANSITIONINFO_ONTRANSFORMCHANGED_OFFSET))(this);
		}
	};
}
