#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_VECTOR3FIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x1524FB50)
#define UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1524FAE0)
#define UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1524FB40)
#define UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1524FA10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector3Field_TypeDefinitionIndex = 48994;

	class Vector3Field
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3Field_TypeDefinitionIndex)->GetStaticField(0x2B4C8, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3Field_TypeDefinitionIndex)->GetStaticField(0x2B4D0, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector3Field_TypeDefinitionIndex)->GetStaticField(0x2B4D8, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3FIELD__CTOR_1_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR3FIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
