#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x15280B80)
#define UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15281000)
#define UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15280AB0)
#define UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x15280AA0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector3IntField_TypeDefinitionIndex = 49160;

	class Vector3IntField
	{
	public:
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3IntField_TypeDefinitionIndex)->GetStaticField(0x2B6E0, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3IntField_TypeDefinitionIndex)->GetStaticField(0x2B6E8, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3IntField_TypeDefinitionIndex)->GetStaticField(0x2B6F0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD__CCTOR_OFFSET))();
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3INTFIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
