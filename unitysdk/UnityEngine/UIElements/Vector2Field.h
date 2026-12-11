#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_VECTOR2FIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x15277590)
#define UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x152778B0)
#define UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152774C0)
#define UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152774B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Vector2Field_TypeDefinitionIndex = 49142;

	class Vector2Field
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2Field_TypeDefinitionIndex)->GetStaticField(0x2B6A0, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2Field_TypeDefinitionIndex)->GetStaticField(0x2B6A8, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Vector2Field_TypeDefinitionIndex)->GetStaticField(0x2B6B0, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2FIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VECTOR2FIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
