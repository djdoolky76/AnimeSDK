#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class UnsignedLongField_UnsignedLongInput; }

#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x152399F0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x15239850)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_GET_UNSIGNEDLONGINPUT_OFFSET UNITYSDK_OFFSET(0x15239730)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x152397A0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x15239910)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x152395A0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15239610)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x15239600)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UnsignedLongField_TypeDefinitionIndex = 48913;

	class UnsignedLongField
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedLongField_TypeDefinitionIndex)->GetStaticField(0x2B478, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedLongField_TypeDefinitionIndex)->GetStaticField(0x2B480, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedLongField_TypeDefinitionIndex)->GetStaticField(0x2B488, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::UnityEngine::UIElements::UnsignedLongField_UnsignedLongInput* get_unsignedLongInput()
		{
			return ((::UnityEngine::UIElements::UnsignedLongField_UnsignedLongInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_GET_UNSIGNEDLONGINPUT_OFFSET))(this);
		}

		::System::UInt64 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}

		::System::String* ValueToString(::System::UInt64 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::UInt64 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDLONGFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}
	};
}
