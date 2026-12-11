#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x1533B470)
#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x1533B330)
#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1533B460)
#define UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x1533B390)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector4Field_TypeDefinitionIndex = 49551;

	class Vector4Field
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector4Field_TypeDefinitionIndex)->GetStaticField(0x2BBF8, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector4Field_TypeDefinitionIndex)->GetStaticField(0x2BC00, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector4Field_TypeDefinitionIndex)->GetStaticField(0x2BC08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD__CTOR_1_OFFSET))(this);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR4FIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
