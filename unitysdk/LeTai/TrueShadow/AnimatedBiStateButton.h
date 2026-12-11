#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LeTai/TrueShadow/AnimatedBiStateButton_State.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ADD_WILLPRESS_OFFSET UNITYSDK_OFFSET(0x13CFA7C0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ADD_WILLRELEASE_OFFSET UNITYSDK_OFFSET(0x13CFA920)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ANIMATE_OFFSET UNITYSDK_OFFSET(0x13CFAC20)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_DOANIMATION_OFFSET UNITYSDK_OFFSET(0x13CFA820)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_GET_ISANIMATING_OFFSET UNITYSDK_OFFSET(0x13CF70F0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0x13CFAB90)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERENTER_OFFSET UNITYSDK_OFFSET(0x13CFAA70)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTEREXIT_OFFSET UNITYSDK_OFFSET(0x13CFAC50)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0x13CFAB50)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONWILLPRESS_OFFSET UNITYSDK_OFFSET(0x13CF7170)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONWILLRELEASE_OFFSET UNITYSDK_OFFSET(0x13CFAC30)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_POLLPOINTERUP_OFFSET UNITYSDK_OFFSET(0x13CFA980)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_PRESS_OFFSET UNITYSDK_OFFSET(0x13CFAAC0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_RELEASE_OFFSET UNITYSDK_OFFSET(0x13CFA9D0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_REMOVE_WILLPRESS_OFFSET UNITYSDK_OFFSET(0x13CFAAF0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_REMOVE_WILLRELEASE_OFFSET UNITYSDK_OFFSET(0x13CFABC0)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_UPDATE_OFFSET UNITYSDK_OFFSET(0x13CFAA10)
#define LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF6FB0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int AnimatedBiStateButton_TypeDefinitionIndex = 60385;

	class AnimatedBiStateButton : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single animationDuration; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* animationCurve; // 0x28
		::System::Boolean useEnterExitEvents; // 0x30
		::System::Byte _padding1[0x7];
		::System::Action* willPress; // 0x38
		::System::Action* willRelease; // 0x40
		::LeTai::TrueShadow::AnimatedBiStateButton_State state; // 0x48
		::System::Single pressAmount; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON__CTOR_OFFSET))(this);
		}

		::System::Void add_willPress(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ADD_WILLPRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DoAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_DOANIMATION_OFFSET))(this);
		}

		::System::Void add_willRelease(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ADD_WILLRELEASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PollPointerUp()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_POLLPOINTERUP_OFFSET))(this);
		}

		::System::Void OnWillPress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONWILLPRESS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_UPDATE_OFFSET))(this);
		}

		::System::Void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERENTER_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void remove_willPress(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_REMOVE_WILLPRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Press()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_PRESS_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void remove_willRelease(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_REMOVE_WILLRELEASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAnimating()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_GET_ISANIMATING_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_RELEASE_OFFSET))(this);
		}

		::System::Void Animate(::System::Single AB9C6EC5E6AE40A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ANIMATE_OFFSET))(this, AB9C6EC5E6AE40A7);
		}

		::System::Void OnWillRelease()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONWILLRELEASE_OFFSET))(this);
		}

		::System::Void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_ANIMATEDBISTATEBUTTON_ONPOINTEREXIT_OFFSET))(this, F292D0538C50B485);
		}
	};
}
