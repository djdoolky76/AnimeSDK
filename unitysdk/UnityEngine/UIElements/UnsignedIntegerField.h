#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/DeltaSpeed.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine::UIElements { class UnsignedIntegerField_UnsignedIntegerInput; }

#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_APPLYINPUTDEVICEDELTA_OFFSET UNITYSDK_OFFSET(0x1525E600)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_CANTRYPARSE_OFFSET UNITYSDK_OFFSET(0x1525E530)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_GET_INTEGERINPUT_OFFSET UNITYSDK_OFFSET(0x1525E590)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_STRINGTOVALUE_OFFSET UNITYSDK_OFFSET(0x1525E720)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_VALUETOSTRING_OFFSET UNITYSDK_OFFSET(0x1525E9D0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525E6C0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1525E9C0)
#define UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1525E840)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UnsignedIntegerField_TypeDefinitionIndex = 49052;

	class UnsignedIntegerField
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedIntegerField_TypeDefinitionIndex)->GetStaticField(0x2B460, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedIntegerField_TypeDefinitionIndex)->GetStaticField(0x2B468, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UnsignedIntegerField_TypeDefinitionIndex)->GetStaticField(0x2B470, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913, ::System::Int32 E7DA55FF3C003F8B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913, E7DA55FF3C003F8B);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD__CTOR_1_OFFSET))(this);
		}

		::System::Boolean CanTryParse(::System::String* EB9D2B8D30FFC1F6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_CANTRYPARSE_OFFSET))(this, EB9D2B8D30FFC1F6);
		}

		::UnityEngine::UIElements::UnsignedIntegerField_UnsignedIntegerInput* get_integerInput()
		{
			return ((::UnityEngine::UIElements::UnsignedIntegerField_UnsignedIntegerInput*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_GET_INTEGERINPUT_OFFSET))(this);
		}

		::System::Void ApplyInputDeviceDelta(::UnityEngine::Vector3 E31D7B77C2E4D63C, ::UnityEngine::UIElements::DeltaSpeed F117D6EABE60D695, ::System::UInt32 EEEB0E5079AE240B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::UIElements::DeltaSpeed, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_APPLYINPUTDEVICEDELTA_OFFSET))(this, E31D7B77C2E4D63C, F117D6EABE60D695, EEEB0E5079AE240B);
		}

		::System::UInt32 StringToValue(::System::String* B672955B96487E21)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_STRINGTOVALUE_OFFSET))(this, B672955B96487E21);
		}

		::System::String* ValueToString(::System::UInt32 EA22924C70403BEB)
		{
			return ((::System::String*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UNSIGNEDINTEGERFIELD_VALUETOSTRING_OFFSET))(this, EA22924C70403BEB);
		}
	};
}
