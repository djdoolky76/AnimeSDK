#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/HierarchyTraversal.h"
#include "unitysdk/UnityEngine/UIElements/RuleMatcher.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_NOPROCESSRESULT_OFFSET UNITYSDK_OFFSET(0x151ECAD0)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_ONRULEMATCHEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151ECAC0)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_RUN_OFFSET UNITYSDK_OFFSET(0x151ECF10)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_TRAVERSERECURSIVE_OFFSET UNITYSDK_OFFSET(0x151ECAE0)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_TRAVERSE_OFFSET UNITYSDK_OFFSET(0x151ECAA0)
#define UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x151ECA90)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQuery_UQueryMatcher_TypeDefinitionIndex = 48669;

	class UQuery_UQueryMatcher : public ::UnityEngine::UIElements::StyleSheets::HierarchyTraversal
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>* m_Matchers; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER__CTOR_OFFSET))(this);
		}

		::System::Void Traverse(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_TRAVERSE_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Boolean OnRuleMatchedElement(::UnityEngine::UIElements::RuleMatcher FE9CFF0C3E78E58A, ::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::RuleMatcher, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_ONRULEMATCHEDELEMENT_OFFSET))(this, FE9CFF0C3E78E58A, BB67C19784D6F00E);
		}

		static ::System::Void NoProcessResult(::UnityEngine::UIElements::VisualElement* E0AE31CDB5AC59D6, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo A9C7618D29BF4DC0)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_NOPROCESSRESULT_OFFSET))(E0AE31CDB5AC59D6, A9C7618D29BF4DC0);
		}

		::System::Void TraverseRecursive(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_TRAVERSERECURSIVE_OFFSET))(this, BB67C19784D6F00E, E3BFEC822C6B4AC6);
		}

		::System::Void Run(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>* A9160D1679D7D700)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_UQUERYMATCHER_RUN_OFFSET))(this, BC540AF61DCC47B7, A9160D1679D7D700);
		}
	};
}
