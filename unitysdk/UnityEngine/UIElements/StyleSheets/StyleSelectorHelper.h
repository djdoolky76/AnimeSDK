#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultInfo.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/SelectorMatchRecord.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class StyleComplexSelector; }
namespace UnityEngine::UIElements { class StyleMatchingContext; }
namespace UnityEngine::UIElements { class StyleSelector; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_FASTLOOKUP_OFFSET UNITYSDK_OFFSET(0x151F5240)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_FINDMATCHES_OFFSET UNITYSDK_OFFSET(0x151F4CB0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_MATCHESSELECTOR_OFFSET UNITYSDK_OFFSET(0x151F54A0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_MATCHRIGHTTOLEFT_OFFSET UNITYSDK_OFFSET(0x151ECCE0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int StyleSelectorHelper_TypeDefinitionIndex = 48712;

	class StyleSelectorHelper : public ::System::Object
	{
	public:
		static ::System::Void FindMatches(::UnityEngine::UIElements::StyleMatchingContext* EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* EDD57F923D1DFDE9, ::System::Int32 E92519C395E57FC1)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::StyleMatchingContext*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_FINDMATCHES_OFFSET))(EFF8DE3240CAF48C, EDD57F923D1DFDE9, E92519C395E57FC1);
		}

		static ::UnityEngine::UIElements::StyleSheets::MatchResultInfo MatchesSelector(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::StyleSelector* FF8DCE8D2D6AE950)
		{
			return ((::UnityEngine::UIElements::StyleSheets::MatchResultInfo(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSelector*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_MATCHESSELECTOR_OFFSET))(BB67C19784D6F00E, FF8DCE8D2D6AE950);
		}

		static ::System::Void FastLookup(::System::Collections::Generic::IDictionary_2<::System::String*, ::UnityEngine::UIElements::StyleComplexSelector*>* BD91A5D348640D30, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* EDD57F923D1DFDE9, ::UnityEngine::UIElements::StyleMatchingContext* EFF8DE3240CAF48C, ::System::String* ED98CF975E7FF3B0, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord& F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::UnityEngine::UIElements::StyleComplexSelector*>*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>*, ::UnityEngine::UIElements::StyleMatchingContext*, ::System::String*, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_FASTLOOKUP_OFFSET))(BD91A5D348640D30, EDD57F923D1DFDE9, EFF8DE3240CAF48C, ED98CF975E7FF3B0, F9C291AAA6D3D08C);
		}

		static ::System::Boolean MatchRightToLeft(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::StyleComplexSelector* ABCA5377EF686ABB, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>* ACFEC199C904E463)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleComplexSelector*, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_STYLESELECTORHELPER_MATCHRIGHTTOLEFT_OFFSET))(BB67C19784D6F00E, ABCA5377EF686ABB, ACFEC199C904E463);
		}
	};
}
