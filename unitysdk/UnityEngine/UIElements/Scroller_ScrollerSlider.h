#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/Slider.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"

#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLERSLIDER_SLIDERNORMALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x151DB7E0)
#define UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLERSLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x151DB2D0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Scroller_ScrollerSlider_TypeDefinitionIndex = 48615;

	class Scroller_ScrollerSlider : public ::UnityEngine::UIElements::Slider
	{
	public:
		::System::Void _ctor(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::UnityEngine::UIElements::SliderDirection EB43923D60F530A4, ::System::Single A3316641BEC659CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::UIElements::SliderDirection, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLERSLIDER__CTOR_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, EB43923D60F530A4, A3316641BEC659CE);
		}

		::System::Single SliderNormalizeValue(::System::Single B369914EFD0DE513, ::System::Single E6470D3DE9FDF4B3, ::System::Single B927CD1675B83756)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SCROLLER_SCROLLERSLIDER_SLIDERNORMALIZEVALUE_OFFSET))(this, B369914EFD0DE513, E6470D3DE9FDF4B3, B927CD1675B83756);
		}
	};
}
