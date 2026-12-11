#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class LongField_LongInput; }

#define UNITYENGINE_UIELEMENTS_LONGFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x15304200)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x15304410)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_GET_LONGINPUT_OFFSET UNITYSDK_OFFSET(0x153042C0)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15303FC0)
#define UNITYENGINE_UIELEMENTS_LONGFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x15304330)
#define UNITYENGINE_UIELEMENTS_LONGFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15304470)
#define UNITYENGINE_UIELEMENTS_LONGFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15304080)
#define UNITYENGINE_UIELEMENTS_LONGFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x15304070)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int LongField_TypeDefinitionIndex = 49440;

	class LongField
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LongField_TypeDefinitionIndex)->GetStaticField(0x2B898, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LongField_TypeDefinitionIndex)->GetStaticField(0x2B8A0, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(LongField_TypeDefinitionIndex)->GetStaticField(0x2B8A8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD__CCTOR_OFFSET))();
		}

		::System::Int64 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Int64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Int64 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::String* ValueToString(::System::Int64 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::UnityEngine::UIElements::LongField_LongInput* get_longInput()
		{
			return ((::UnityEngine::UIElements::LongField_LongInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_GET_LONGINPUT_OFFSET))(this);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_LONGFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}
	};
}
