#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class IntegerField_IntegerInput; }

#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x151BF190)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x151BF0D0)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_GET_INTEGERINPUT_OFFSET UNITYSDK_OFFSET(0x151BF250)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x151BEEC0)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x151BEFF0)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x151BEE60)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151BED40)
#define UNITYENGINE_UIELEMENTS_INTEGERFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x151BED30)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int IntegerField_TypeDefinitionIndex = 48544;

	class IntegerField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IntegerField_TypeDefinitionIndex)->GetStaticField(0x2ADC8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IntegerField_TypeDefinitionIndex)->GetStaticField(0x2ADD0, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(IntegerField_TypeDefinitionIndex)->GetStaticField(0x2ADD8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::System::Int32 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::String* ValueToString(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Int32 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::UnityEngine::UIElements::IntegerField_IntegerInput* get_integerInput()
		{
			return ((::UnityEngine::UIElements::IntegerField_IntegerInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_INTEGERFIELD_GET_INTEGERINPUT_OFFSET))(this);
		}
	};
}
