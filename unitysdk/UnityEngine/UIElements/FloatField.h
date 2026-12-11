#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class FloatField_FloatInput; }

#define UNITYENGINE_UIELEMENTS_FLOATFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x15245550)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x15245050)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_GET_FLOATINPUT_OFFSET UNITYSDK_OFFSET(0x152450A0)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x15245240)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x152453A0)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15244FF0)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15245120)
#define UNITYENGINE_UIELEMENTS_FLOATFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x15245110)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int FloatField_TypeDefinitionIndex = 48968;

	class FloatField
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FloatField_TypeDefinitionIndex)->GetStaticField(0x2B2E0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FloatField_TypeDefinitionIndex)->GetStaticField(0x2B2E8, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(FloatField_TypeDefinitionIndex)->GetStaticField(0x2B2F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}

		::UnityEngine::UIElements::FloatField_FloatInput* get_floatInput()
		{
			return ((::UnityEngine::UIElements::FloatField_FloatInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_GET_FLOATINPUT_OFFSET))(this);
		}

		::System::Single StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::Single(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::String* ValueToString(::System::Single EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::Single EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_FLOATFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}
	};
}
