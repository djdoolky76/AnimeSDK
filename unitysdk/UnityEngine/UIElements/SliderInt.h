#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/UIElements/SliderDirection.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_SLIDERINT_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x151C8F10)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_COMPUTEVALUEANDDIRECTIONFROMCLICK_OFFSET UNITYSDK_OFFSET(0x151C9100)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_COMPUTEVALUEFROMKEY_OFFSET UNITYSDK_OFFSET(0x151C89D0)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_GET_PAGESIZE_OFFSET UNITYSDK_OFFSET(0x151C9330)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_PARSESTRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x151C94A0)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_SET_PAGESIZE_OFFSET UNITYSDK_OFFSET(0x151C95A0)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_SLIDERLERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x151C9370)
#define UNITYENGINE_UIELEMENTS_SLIDERINT_SLIDERNORMALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x151C8EF0)
#define UNITYENGINE_UIELEMENTS_SLIDERINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x151C9440)
#define UNITYENGINE_UIELEMENTS_SLIDERINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151C9340)
#define UNITYENGINE_UIELEMENTS_SLIDERINT__CTOR_OFFSET UNITYSDK_OFFSET(0x151C8DE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SliderInt_TypeDefinitionIndex = 48575;

	class SliderInt
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SliderInt_TypeDefinitionIndex)->GetStaticField(0x2AFC8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SliderInt_TypeDefinitionIndex)->GetStaticField(0x2AFD0, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(SliderInt_TypeDefinitionIndex)->GetStaticField(0x2AFD8, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913, ::System::Int32 BE821AEA28752116, ::System::Int32 E45CE7A56D9DD493, ::UnityEngine::UIElements::SliderDirection EB43923D60F530A4, ::System::Single A3316641BEC659CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::UnityEngine::UIElements::SliderDirection, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT__CTOR_OFFSET))(this, BBA57A1F07D4D913, BE821AEA28752116, E45CE7A56D9DD493, EB43923D60F530A4, A3316641BEC659CE);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT__CCTOR_OFFSET))();
		}

		::System::Void ComputeValueFromKey(::System::Object* F3B3735446CC0F10, ::System::Boolean FC7337E3A9A5CF43)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_COMPUTEVALUEFROMKEY_OFFSET))(this, F3B3735446CC0F10, FC7337E3A9A5CF43);
		}

		::System::Single SliderNormalizeValue(::System::Int32 B369914EFD0DE513, ::System::Int32 E6470D3DE9FDF4B3, ::System::Int32 B927CD1675B83756)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_SLIDERNORMALIZEVALUE_OFFSET))(this, B369914EFD0DE513, E6470D3DE9FDF4B3, B927CD1675B83756);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Int32 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::Void ComputeValueAndDirectionFromClick(::System::Single AD423C4091FAF1E3, ::System::Single B773CF6303A0CED7, ::System::Single BDDE6A6E44CBC801, ::System::Single F1D4203A1B85E131)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_COMPUTEVALUEANDDIRECTIONFROMCLICK_OFFSET))(this, AD423C4091FAF1E3, B773CF6303A0CED7, BDDE6A6E44CBC801, F1D4203A1B85E131);
		}

		::System::Single get_pageSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_GET_PAGESIZE_OFFSET))(this);
		}

		::System::Int32 SliderLerpUnclamped(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::System::Single FC465517AD2C6A48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_SLIDERLERPUNCLAMPED_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, FC465517AD2C6A48);
		}

		::System::Int32 ParseStringToValue(::System::String* AB543B70F7C68257, ::System::String* ECDDFC3D05167075)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_PARSESTRINGTOVALUE_OFFSET))(this, AB543B70F7C68257, ECDDFC3D05167075);
		}

		::System::Void set_pageSize(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SLIDERINT_SET_PAGESIZE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
