#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_RECTFIELD_DESCRIBEFIELDS_OFFSET UNITYSDK_OFFSET(0x152EAEC0)
#define UNITYENGINE_UIELEMENTS_RECTFIELD__CCTOR_OFFSET UNITYSDK_OFFSET(0x152EB4A0)
#define UNITYENGINE_UIELEMENTS_RECTFIELD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152EB510)
#define UNITYENGINE_UIELEMENTS_RECTFIELD__CTOR_OFFSET UNITYSDK_OFFSET(0x152EB500)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int RectField_TypeDefinitionIndex = 49345;

	class RectField
	{
	public:
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectField_TypeDefinitionIndex)->GetStaticField(0x2B928, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectField_TypeDefinitionIndex)->GetStaticField(0x2B930, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RectField_TypeDefinitionIndex)->GetStaticField(0x2B938, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTFIELD__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTFIELD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTFIELD__CTOR_1_OFFSET))(this, BBA57A1F07D4D913);
		}

		::Il2CppArray<::System::Object*>* DescribeFields()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_RECTFIELD_DESCRIBEFIELDS_OFFSET))(this);
		}
	};
}
