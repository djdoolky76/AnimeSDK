#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_RECTINTFIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x151F7B30)
#define UNITYENGINE_UIELEMENTS_RECTINTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x151F8110)
#define UNITYENGINE_UIELEMENTS_RECTINTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151F8170)
#define UNITYENGINE_UIELEMENTS_RECTINTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x151F7A40)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RectIntField_TypeDefinitionIndex = 48732;

	class RectIntField
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectIntField_TypeDefinitionIndex)->GetStaticField(0x2AF30, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectIntField_TypeDefinitionIndex)->GetStaticField(0x2AF38, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectIntField_TypeDefinitionIndex)->GetStaticField(0x2AF40, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTINTFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTINTFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTINTFIELD__CTOR_1_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTINTFIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
