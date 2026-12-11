#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::UI { class Slider; }
namespace miHoYo::HYG::UI { class ThreeStageSwitch_StageChangedEvent; }

#define MIHOYO_HYG_UI_THREESTAGESWITCH_AWAKE_OFFSET UNITYSDK_OFFSET(0xD0F8E20)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_GETNEARESTSTAGE_OFFSET UNITYSDK_OFFSET(0xD0F8800)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_GETSTAGE_OFFSET UNITYSDK_OFFSET(0xD0F9910)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xD0F9800)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xD0F9BD0)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD0F99B0)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0F9220)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xD0F9B10)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONPOINTERDOWN_OFFSET UNITYSDK_OFFSET(0xD0F9360)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONPOINTERUP_OFFSET UNITYSDK_OFFSET(0xD0F8700)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_ONSLIDERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xD0F9150)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_SETSTAGE_OFFSET UNITYSDK_OFFSET(0xD0F8B10)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_SNAPTOSTAGE_OFFSET UNITYSDK_OFFSET(0xD0F8970)
#define MIHOYO_HYG_UI_THREESTAGESWITCH_START_OFFSET UNITYSDK_OFFSET(0xD0F8A70)
#define MIHOYO_HYG_UI_THREESTAGESWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F9810)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ThreeStageSwitch_TypeDefinitionIndex = 17290;

	class ThreeStageSwitch : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single snapDuration; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* snapCurve; // 0x28
		::miHoYo::HYG::UI::ThreeStageSwitch_StageChangedEvent* onStageChanged; // 0x30
		::UnityEngine::UI::Slider* slider; // 0x38
		::UnityEngine::RectTransform* sliderRect; // 0x40
		::System::Int32 currentStage; // 0x48
		::System::Boolean isDragging; // 0x4C
		::System::Byte _padding1[0x3];
		::UnityEngine::Coroutine* snapCoroutine; // 0x50
		::Il2CppArray<::System::Single>* stageValues; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH__CTOR_OFFSET))(this);
		}

		::System::Void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONPOINTERUP_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_START_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_AWAKE_OFFSET))(this);
		}

		::System::Void OnSliderValueChanged(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONSLIDERVALUECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONENABLE_OFFSET))(this);
		}

		::System::Void OnPointerDown(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONPOINTERDOWN_OFFSET))(this, F292D0538C50B485);
		}

		::UnityEngine::UI::Slider* get_Slider()
		{
			return ((::UnityEngine::UI::Slider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_GET_SLIDER_OFFSET))(this);
		}

		::System::Int32 GetStage()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_GETSTAGE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEndDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONENDDRAG_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void SetStage(::System::Int32 B419F9428D2BF167, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_SETSTAGE_OFFSET))(this, B419F9428D2BF167, A38F865C451C6163);
		}

		::System::Collections::IEnumerator* SnapToStage(::System::Int32 B419F9428D2BF167, ::System::Boolean A38F865C451C6163)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_SNAPTOSTAGE_OFFSET))(this, B419F9428D2BF167, A38F865C451C6163);
		}

		::System::Int32 GetNearestStage(::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_GETNEARESTSTAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBeginDrag(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_THREESTAGESWITCH_ONBEGINDRAG_OFFSET))(this, F292D0538C50B485);
		}
	};
}
