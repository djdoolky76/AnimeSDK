#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x151AF0D0)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x151AF070)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x151AF3F0)
#define UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x151AEFA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector2IntField_TypeDefinitionIndex = 48475;

	class Vector2IntField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField_TypeDefinitionIndex)->GetStaticField(0x2B108, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField_TypeDefinitionIndex)->GetStaticField(0x2B110, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2IntField_TypeDefinitionIndex)->GetStaticField(0x2B118, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD__CTOR_1_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2INTFIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
