#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultInfo.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class AncestorFilter; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class StyleVariableContext; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_ADDSTYLESHEET_OFFSET UNITYSDK_OFFSET(0x15265BB0)
#define UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_GETSTYLESHEETAT_OFFSET UNITYSDK_OFFSET(0x15265D60)
#define UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_GET_STYLESHEETCOUNT_OFFSET UNITYSDK_OFFSET(0x15265CE0)
#define UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_REMOVESTYLESHEETRANGE_OFFSET UNITYSDK_OFFSET(0x15265D00)
#define UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15265DE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StyleMatchingContext_TypeDefinitionIndex = 49083;

	class StyleMatchingContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheet*>* m_StyleSheetStack; // 0x10
		::UnityEngine::UIElements::StyleVariableContext* variableContext; // 0x18
		::UnityEngine::UIElements::VisualElement* currentElement; // 0x20
		::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>* processResult; // 0x28
		::UnityEngine::UIElements::AncestorFilter* ancestorFilter; // 0x30

		::System::Void _ctor(::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>* ACFEC199C904E463)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT__CTOR_OFFSET))(this, ACFEC199C904E463);
		}

		::System::Void AddStyleSheet(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_ADDSTYLESHEET_OFFSET))(this, EFA655FDF0100BA6);
		}

		::System::Int32 get_styleSheetCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_GET_STYLESHEETCOUNT_OFFSET))(this);
		}

		::System::Void RemoveStyleSheetRange(::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_REMOVESTYLESHEETRANGE_OFFSET))(this, A49D34EC4D431153, A8641AFB2F850245);
		}

		::UnityEngine::UIElements::StyleSheet* GetStyleSheetAt(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::StyleSheet*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_STYLEMATCHINGCONTEXT_GETSTYLESHEETAT_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
