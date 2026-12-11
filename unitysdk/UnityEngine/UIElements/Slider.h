#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_SLIDER_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x15240860)
#define UNITYENGINE_UIELEMENTS_SLIDER_COMPUTEVALUEFROMKEY_OFFSET UNITYSDK_OFFSET(0x15240510)
#define UNITYENGINE_UIELEMENTS_SLIDER_PARSESTRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15240A30)
#define UNITYENGINE_UIELEMENTS_SLIDER_SLIDERLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x15240B70)
#define UNITYENGINE_UIELEMENTS_SLIDER_SLIDERNORMALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x15240DE0)
#define UNITYENGINE_UIELEMENTS_SLIDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152409D0)
#define UNITYENGINE_UIELEMENTS_SLIDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15240D80)
#define UNITYENGINE_UIELEMENTS_SLIDER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x15240DB0)
#define UNITYENGINE_UIELEMENTS_SLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x152403F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Slider_TypeDefinitionIndex = 48937;

	class Slider
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Slider_TypeDefinitionIndex)->GetStaticField(0x2B390, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Slider_TypeDefinitionIndex)->GetStaticField(0x2B398, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Slider_TypeDefinitionIndex)->GetStaticField(0x2B3A0, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913, ::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::UnityEngine::UIElements::SliderDirection EB43923D60F530A4, ::System::Single A3316641BEC659CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single, ::UnityEngine::UIElements::SliderDirection, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER__CTOR_OFFSET))(this, BBA57A1F07D4D913, BE821AEA28752116, E45CE7A56D9DD493, EB43923D60F530A4, A3316641BEC659CE);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::UnityEngine::UIElements::SliderDirection EB43923D60F530A4, ::System::Single A3316641BEC659CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::UnityEngine::UIElements::SliderDirection, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER__CTOR_1_OFFSET))(this, BE821AEA28752116, E45CE7A56D9DD493, EB43923D60F530A4, A3316641BEC659CE);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER__CTOR_2_OFFSET))(this);
		}

		::System::Void ComputeValueFromKey(::System::Object* F3B3735446CC0F10, ::System::Boolean FC7337E3A9A5CF43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_COMPUTEVALUEFROMKEY_OFFSET))(this, F3B3735446CC0F10, FC7337E3A9A5CF43);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Single EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::Single ParseStringToValue(::System::String* AB543B70F7C68257, ::System::String* ECDDFC3D05167075)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_PARSESTRINGTOVALUE_OFFSET))(this, AB543B70F7C68257, ECDDFC3D05167075);
		}

		::System::Single SliderLerpUnclamped(::System::Single BF834F5665C88EA2, ::System::Single E127E220E7FA5ED0, ::System::Single FC465517AD2C6A48)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_SLIDERLERPUNCLAMPED_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, FC465517AD2C6A48);
		}

		::System::Single SliderNormalizeValue(::System::Single B369914EFD0DE513, ::System::Single E6470D3DE9FDF4B3, ::System::Single B927CD1675B83756)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDER_SLIDERNORMALIZEVALUE_OFFSET))(this, B369914EFD0DE513, E6470D3DE9FDF4B3, B927CD1675B83756);
		}
	};
}
