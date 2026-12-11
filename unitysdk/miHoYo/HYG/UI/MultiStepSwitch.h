#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Canvas; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::EventSystems { class PointerEventData; }
namespace UnityEngine::Events { class UnityEvent; }
namespace UnityEngine::UI { class Image; }
namespace UnityEngine::UI { class Slider; }
namespace miHoYo::HYG::UI { class IntUnityEvent; }

#define MIHOYO_HYG_UI_MULTISTEPSWITCH_CALCULATESTEPFROMPOSITION_OFFSET UNITYSDK_OFFSET(0xAC5B9F0)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_GET_SLIDER_OFFSET UNITYSDK_OFFSET(0xAC5C7F0)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_ONPOINTERCLICK_OFFSET UNITYSDK_OFFSET(0xAC5BF70)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xAC5BD30)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_SETSTEP_OFFSET UNITYSDK_OFFSET(0xAC5C060)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_START_OFFSET UNITYSDK_OFFSET(0xAC5C740)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_UPDATEVISUAL_OFFSET UNITYSDK_OFFSET(0xAC5C190)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH_VALIDATECOMPONENTS_OFFSET UNITYSDK_OFFSET(0xAC5C2D0)
#define MIHOYO_HYG_UI_MULTISTEPSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xAC5C170)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int MultiStepSwitch_TypeDefinitionIndex = 4677;

	class MultiStepSwitch : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 maxSteps; // 0x20
		::System::Int32 currentStep; // 0x24
		::UnityEngine::UI::Slider* slider; // 0x28
		::miHoYo::HYG::UI::IntUnityEvent* OnStepChanged; // 0x30
		::UnityEngine::Events::UnityEvent* onPointClick; // 0x38
		::UnityEngine::RectTransform* _rectTransform; // 0x40
		::UnityEngine::UI::Image* _image; // 0x48
		::UnityEngine::Canvas* _canvas; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH__CTOR_OFFSET))(this);
		}

		::System::Int32 CalculateStepFromPosition(::UnityEngine::Vector2 E824F269EEDAE6F3)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_CALCULATESTEPFROMPOSITION_OFFSET))(this, E824F269EEDAE6F3);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_ONVALIDATE_OFFSET))(this);
		}

		::System::Void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* F292D0538C50B485)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_ONPOINTERCLICK_OFFSET))(this, F292D0538C50B485);
		}

		::System::Void UpdateVisual()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_UPDATEVISUAL_OFFSET))(this);
		}

		::System::Void ValidateComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_VALIDATECOMPONENTS_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_START_OFFSET))(this);
		}

		::UnityEngine::UI::Slider* get_Slider()
		{
			return ((::UnityEngine::UI::Slider*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_GET_SLIDER_OFFSET))(this);
		}

		::System::Void SetStep(::System::Int32 A1201F449943CDAB, ::System::Boolean E8F8E74323FB9A1E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_MULTISTEPSWITCH_SETSTEP_OFFSET))(this, A1201F449943CDAB, E8F8E74323FB9A1E);
		}
	};
}
