#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/UIStyleApplyTarget.h"
#include "unitysdk/miHoYo/HYG/UI/UIStyleValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Component; }

#define MIHOYO_HYG_UI_UISTYLEBINDING_GETEXPECTEDTARGETCOMPONENTTYPENAME_OFFSET UNITYSDK_OFFSET(0xBA17D30)
#define MIHOYO_HYG_UI_UISTYLEBINDING_GETEXPECTEDVALUETYPE_OFFSET UNITYSDK_OFFSET(0xBA17E80)
#define MIHOYO_HYG_UI_UISTYLEBINDING_ISTARGETCOMPONENTCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0xBA18170)
#define MIHOYO_HYG_UI_UISTYLEBINDING_ISVALIDIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xBA17F30)
#define MIHOYO_HYG_UI_UISTYLEBINDING__CCTOR_OFFSET UNITYSDK_OFFSET(0xBA18350)
#define MIHOYO_HYG_UI_UISTYLEBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xBA17D20)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIStyleBinding_TypeDefinitionIndex = 9651;

	class UIStyleBinding : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_s_keywordArray()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIStyleBinding_TypeDefinitionIndex)->GetStaticField(0xCE30, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_s_csharpKeywords()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(UIStyleBinding_TypeDefinitionIndex)->GetStaticField(0xCE38, 2);
		}
		::System::String* fieldName; // 0x10
		::System::Boolean inactive; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* comment; // 0x20
		::UnityEngine::Component* targetComponent; // 0x28
		::miHoYo::HYG::UI::UIStyleValueType valueType; // 0x30
		::miHoYo::HYG::UI::UIStyleApplyTarget applyTarget; // 0x34
		::System::String* resourceRoot; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING__CCTOR_OFFSET))();
		}

		static ::System::String* GetExpectedTargetComponentTypeName(::miHoYo::HYG::UI::UIStyleApplyTarget B26E8C160CEE2CFA)
		{
			return ((::System::String*(*)(::miHoYo::HYG::UI::UIStyleApplyTarget))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING_GETEXPECTEDTARGETCOMPONENTTYPENAME_OFFSET))(B26E8C160CEE2CFA);
		}

		static ::miHoYo::HYG::UI::UIStyleValueType GetExpectedValueType(::miHoYo::HYG::UI::UIStyleApplyTarget B26E8C160CEE2CFA)
		{
			return ((::miHoYo::HYG::UI::UIStyleValueType(*)(::miHoYo::HYG::UI::UIStyleApplyTarget))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING_GETEXPECTEDVALUETYPE_OFFSET))(B26E8C160CEE2CFA);
		}

		static ::System::Boolean IsValidIdentifier(::System::String* F5A86CA5337A4E0C)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING_ISVALIDIDENTIFIER_OFFSET))(F5A86CA5337A4E0C);
		}

		static ::System::Boolean IsTargetComponentCompatible(::miHoYo::HYG::UI::UIStyleApplyTarget B26E8C160CEE2CFA, ::UnityEngine::Component* B1818C8202C6B381)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::UI::UIStyleApplyTarget, ::UnityEngine::Component*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UISTYLEBINDING_ISTARGETCOMPONENTCOMPATIBLE_OFFSET))(B26E8C160CEE2CFA, B1818C8202C6B381);
		}
	};
}
