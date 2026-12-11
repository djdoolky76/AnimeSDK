#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class DoubleField_DoubleInput; }

#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x151E6030)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x151E5DD0)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_GET_DOUBLEINPUT_OFFSET UNITYSDK_OFFSET(0x151E5BD0)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x151E5F80)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x151E5E30)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E5D70)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151E5C50)
#define UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x151E5C40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DoubleField_TypeDefinitionIndex = 48641;

	class DoubleField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DoubleField_TypeDefinitionIndex)->GetStaticField(0x2ACE8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DoubleField_TypeDefinitionIndex)->GetStaticField(0x2ACF0, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(DoubleField_TypeDefinitionIndex)->GetStaticField(0x2ACF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::UnityEngine::UIElements::DoubleField_DoubleInput* get_doubleInput()
		{
			return ((::UnityEngine::UIElements::DoubleField_DoubleInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_GET_DOUBLEINPUT_OFFSET))(this);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}

		::System::String* ValueToString(::System::Double EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Double StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Double(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Double EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DOUBLEFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}
	};
}
