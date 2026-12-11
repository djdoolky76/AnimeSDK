#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/Hashes.h"
#include "unitysdk/UnityEngine/UIElements/StyleSelectorPart.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class StyleRule; }
namespace UnityEngine::UIElements { class StyleSelector; }

#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_CACHEPSEUDOSTATEMASKS_OFFSET UNITYSDK_OFFSET(0x151E9B90)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_CALCULATEHASHES_OFFSET UNITYSDK_OFFSET(0x151E9290)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_ISSIMPLE_OFFSET UNITYSDK_OFFSET(0x151E98B0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_RULE_OFFSET UNITYSDK_OFFSET(0x151E9910)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_SELECTORS_OFFSET UNITYSDK_OFFSET(0x151E98C0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_SPECIFICITY_OFFSET UNITYSDK_OFFSET(0x151E9AD0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x151EA1D0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x151E9900)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_SET_RULE_OFFSET UNITYSDK_OFFSET(0x151E98D0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_SET_SELECTORS_OFFSET UNITYSDK_OFFSET(0x151E98E0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_STYLESELECTORPARTCOMPARE_OFFSET UNITYSDK_OFFSET(0x151E9AF0)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x151E9920)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x151EA140)
#define UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151E9AE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleComplexSelector_TypeDefinitionIndex = 48655;

	class StyleComplexSelector : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_s_PseudoStates()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(StyleComplexSelector_TypeDefinitionIndex)->GetStaticField(0x2AFE0, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSelectorPart>** StaticGet_m_HashList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSelectorPart>**)Il2CppClass::FromTypeDefinitionIndex(StyleComplexSelector_TypeDefinitionIndex)->GetStaticField(0x2AFE8, 2);
		}
		::UnityEngine::UIElements::Hashes ancestorHashes; // 0x10
		::System::Int32 m_Specificity; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::StyleRule* _rule_k__BackingField; // 0x28
		::System::Boolean m_isSimple; // 0x30
		::System::Byte _padding1[0x7];
		::Il2CppArray<::UnityEngine::UIElements::StyleSelector*>* m_Selectors; // 0x38
		::System::Int32 ruleIndex; // 0x40
		::System::Byte _padding2[0x4];
		::UnityEngine::UIElements::StyleComplexSelector* nextInTable; // 0x48
		::System::Int32 orderInStyleSheet; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR__CCTOR_OFFSET))();
		}

		::System::Void CalculateHashes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_CALCULATEHASHES_OFFSET))(this);
		}

		::System::Void set_rule(::UnityEngine::UIElements::StyleRule* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleRule*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_SET_RULE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_selectors(::Il2CppArray<::UnityEngine::UIElements::StyleSelector*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::UIElements::StyleSelector*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_SET_SELECTORS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Boolean get_isSimple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_ISSIMPLE_OFFSET))(this);
		}

		::UnityEngine::UIElements::StyleRule* get_rule()
		{
			return ((::UnityEngine::UIElements::StyleRule*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_RULE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_specificity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_SPECIFICITY_OFFSET))(this);
		}

		static ::System::Int32 StyleSelectorPartCompare(::UnityEngine::UIElements::StyleSelectorPart EFF1A49B2A0B062F, ::UnityEngine::UIElements::StyleSelectorPart B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::StyleSelectorPart, ::UnityEngine::UIElements::StyleSelectorPart))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_STYLESELECTORPARTCOMPARE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void CachePseudoStateMasks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_CACHEPSEUDOSTATEMASKS_OFFSET))(this);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::UIElements::StyleSelector*>* get_selectors()
		{
			return ((::Il2CppArray<::UnityEngine::UIElements::StyleSelector*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLECOMPLEXSELECTOR_GET_SELECTORS_OFFSET))(this);
		}
	};
}
