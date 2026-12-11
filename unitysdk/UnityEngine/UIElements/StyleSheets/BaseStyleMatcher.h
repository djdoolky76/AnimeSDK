#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/BaseStyleMatcher_MatchContext.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Text::RegularExpressions { class Regex; }
namespace UnityEngine::UIElements::StyleSheets::Syntax { class Expression; }

#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_DROPCONTEXT_OFFSET UNITYSDK_OFFSET(0x15204E40)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x152053E0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_HASCURRENT_OFFSET UNITYSDK_OFFSET(0x15204790)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_MATCHEDVARIABLECOUNT_OFFSET UNITYSDK_OFFSET(0x15204AC0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x15205710)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHANDAND_OFFSET UNITYSDK_OFFSET(0x15204CE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHCOMBINATOR_OFFSET UNITYSDK_OFFSET(0x15204950)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHDATATYPE_OFFSET UNITYSDK_OFFSET(0x15204710)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHEXPRESSIONWITHMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x15205540)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHEXPRESSION_OFFSET UNITYSDK_OFFSET(0x15204820)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHGROUP_OFFSET UNITYSDK_OFFSET(0x15204DA0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHJUXTAPOSITION_OFFSET UNITYSDK_OFFSET(0x15204D20)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHMANYBYORDER_OFFSET UNITYSDK_OFFSET(0x152053F0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHMANY_OFFSET UNITYSDK_OFFSET(0x15204E90)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHOROR_OFFSET UNITYSDK_OFFSET(0x15204CC0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHOR_OFFSET UNITYSDK_OFFSET(0x15204B80)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCH_OFFSET UNITYSDK_OFFSET(0x15205340)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x15204AE0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_RESTORECONTEXT_OFFSET UNITYSDK_OFFSET(0x15204E60)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SAVECONTEXT_OFFSET UNITYSDK_OFFSET(0x15204B10)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x152053D0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SET_MATCHEDVARIABLECOUNT_OFFSET UNITYSDK_OFFSET(0x15204AD0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152047C0)
#define UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x152056A0)

namespace UnityEngine::UIElements::StyleSheets
{
	inline static constexpr unsigned int BaseStyleMatcher_TypeDefinitionIndex = 48787;

	class BaseStyleMatcher : public ::System::Object
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_s_CustomIdentRegex()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(BaseStyleMatcher_TypeDefinitionIndex)->GetStaticField(0x2AFF0, 2);
		}
		::System::Collections::Generic::Stack_1<::System::Object*>* m_ContextStack; // 0x10
		::UnityEngine::UIElements::StyleSheets::BaseStyleMatcher_MatchContext m_CurrentContext; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER__CTOR_OFFSET))(this);
		}

		::System::Boolean MatchDataType(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHDATATYPE_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Boolean MatchExpression(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHEXPRESSION_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Boolean MatchCombinator(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHCOMBINATOR_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Boolean MatchOrOr(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHOROR_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Boolean MatchGroup(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHGROUP_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Void set_currentIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SET_CURRENTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_hasCurrent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_HASCURRENT_OFFSET))(this);
		}

		::System::Boolean MatchOr(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHOR_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Int32 get_matchedVariableCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_MATCHEDVARIABLECOUNT_OFFSET))(this);
		}

		::System::Int32 MatchManyByOrder(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA, ::PVOID E1AEB1028E34AD3E)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHMANYBYORDER_OFFSET))(this, EAF19D4D056BEEFA, E1AEB1028E34AD3E);
		}

		::System::Void set_matchedVariableCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SET_MATCHEDVARIABLECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MOVENEXT_OFFSET))(this);
		}

		::System::Void RestoreContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_RESTORECONTEXT_OFFSET))(this);
		}

		::System::Int32 MatchMany(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHMANY_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Int32 get_currentIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_GET_CURRENTINDEX_OFFSET))(this);
		}

		::System::Void SaveContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_SAVECONTEXT_OFFSET))(this);
		}

		::System::Boolean Match(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCH_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean MatchAndAnd(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHANDAND_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Boolean MatchExpressionWithMultiplier(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHEXPRESSIONWITHMULTIPLIER_OFFSET))(this, EAF19D4D056BEEFA);
		}

		::System::Void DropContext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_DROPCONTEXT_OFFSET))(this);
		}

		::System::Boolean MatchJuxtaposition(::UnityEngine::UIElements::StyleSheets::Syntax::Expression* EAF19D4D056BEEFA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::StyleSheets::Syntax::Expression*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLESHEETS_BASESTYLEMATCHER_MATCHJUXTAPOSITION_OFFSET))(this, EAF19D4D056BEEFA);
		}
	};
}
