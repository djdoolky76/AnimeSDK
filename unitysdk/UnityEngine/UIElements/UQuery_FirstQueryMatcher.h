#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UQuery_SingleQueryMatcher.h"
#include "unitysdk/UnityEngine/UIElements/RuleMatcher.h"

namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER_CREATENEW_OFFSET UNITYSDK_OFFSET(0x151ED010)
#define UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER_ONRULEMATCHEDELEMENT_OFFSET UNITYSDK_OFFSET(0x151ED000)
#define UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x151ED050)
#define UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x151ED040)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQuery_FirstQueryMatcher_TypeDefinitionIndex = 48671;

	class UQuery_FirstQueryMatcher : public ::UnityEngine::UIElements::UQuery_SingleQueryMatcher
	{
	public:
		static ::UnityEngine::UIElements::UQuery_FirstQueryMatcher** StaticGet_Instance()
		{
			return (::UnityEngine::UIElements::UQuery_FirstQueryMatcher**)Il2CppClass::FromTypeDefinitionIndex(UQuery_FirstQueryMatcher_TypeDefinitionIndex)->GetStaticField(0x22360, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER__CCTOR_OFFSET))();
		}

		::System::Boolean OnRuleMatchedElement(::UnityEngine::UIElements::RuleMatcher FE9CFF0C3E78E58A, ::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::RuleMatcher, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER_ONRULEMATCHEDELEMENT_OFFSET))(this, FE9CFF0C3E78E58A, BB67C19784D6F00E);
		}

		::UnityEngine::UIElements::UQuery_SingleQueryMatcher* CreateNew()
		{
			return ((::UnityEngine::UIElements::UQuery_SingleQueryMatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UQUERY_FIRSTQUERYMATCHER_CREATENEW_OFFSET))(this);
		}
	};
}
