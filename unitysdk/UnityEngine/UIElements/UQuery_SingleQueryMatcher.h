#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UQuery_UQueryMatcher.h"
#include "unitysdk/UnityEngine/UIElements/RuleMatcher.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_GET_MATCH_OFFSET UNITYSDK_OFFSET(0x151ECF90)
#define UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_ISINUSE_OFFSET UNITYSDK_OFFSET(0x151ECFE0)
#define UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_RUN_OFFSET UNITYSDK_OFFSET(0x151ECFB0)
#define UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_SET_MATCH_OFFSET UNITYSDK_OFFSET(0x151ECFA0)
#define UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x151ECFF0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQuery_SingleQueryMatcher_TypeDefinitionIndex = 48670;

	class UQuery_SingleQueryMatcher : public ::UnityEngine::UIElements::UQuery_UQueryMatcher
	{
	public:
		::UnityEngine::UIElements::VisualElement* _match_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_match()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_GET_MATCH_OFFSET))(this);
		}

		::System::Void set_match(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_SET_MATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Run(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>* A9160D1679D7D700)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::RuleMatcher>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_RUN_OFFSET))(this, BC540AF61DCC47B7, A9160D1679D7D700);
		}

		::System::Boolean IsInUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_SINGLEQUERYMATCHER_ISINUSE_OFFSET))(this);
		}
	};
}
