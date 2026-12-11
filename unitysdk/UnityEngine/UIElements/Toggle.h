#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseBoolField.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TOGGLE_INITLABEL_OFFSET UNITYSDK_OFFSET(0x152D17D0)
#define UNITYENGINE_UIELEMENTS_TOGGLE_UPDATEMIXEDVALUECONTENT_OFFSET UNITYSDK_OFFSET(0x152D14D0)
#define UNITYENGINE_UIELEMENTS_TOGGLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x152D1400)
#define UNITYENGINE_UIELEMENTS_TOGGLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x152D17C0)
#define UNITYENGINE_UIELEMENTS_TOGGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x152D0F60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Toggle_TypeDefinitionIndex = 49252;

	class Toggle : public ::UnityEngine::UIElements::BaseBoolField
	{
	public:
		static ::System::String** StaticGet_noTextVariantUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B550, 2);
		}
		static ::System::String** StaticGet_checkmarkUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B558, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B560, 2);
		}
		static ::System::String** StaticGet_inputUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B568, 2);
		}
		static ::System::String** StaticGet_textUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B570, 2);
		}
		static ::System::String** StaticGet_labelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B578, 2);
		}
		static ::System::String** StaticGet_mixedValuesUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Toggle_TypeDefinitionIndex)->GetStaticField(0x2B580, 2);
		}

		::System::Void _ctor(::System::String* BBA57A1F07D4D913)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE__CTOR_OFFSET))(this, BBA57A1F07D4D913);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE__CTOR_1_OFFSET))(this);
		}

		::System::Void UpdateMixedValueContent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE_UPDATEMIXEDVALUECONTENT_OFFSET))(this);
		}

		::System::Void InitLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOGGLE_INITLABEL_OFFSET))(this);
		}
	};
}
