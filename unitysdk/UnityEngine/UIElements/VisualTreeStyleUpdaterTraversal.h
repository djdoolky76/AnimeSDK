#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/HierarchyTraversal.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/SelectorMatchRecord.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/StylePropertyId.h"
#include "unitysdk/UnityEngine/UIElements/VersionChangeType.h"
#include "unitysdk/UnityEngine/UIElements/StyleSheets/MatchResultInfo.h"
#include "unitysdk/UnityEngine/UIElements/ComputedStyle.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class StyleMatchingContext; }
namespace UnityEngine::UIElements { class StyleRule; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class StyleVariableContext; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::StyleSheets { class StylePropertyReader; }

#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_ADDCHANGEDELEMENT_OFFSET UNITYSDK_OFFSET(0x15269F30)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_CANCELANIMATIONSWITHNOTRANSITIONPROPERTY_OFFSET UNITYSDK_OFFSET(0x152682E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_CLEAR_OFFSET UNITYSDK_OFFSET(0x152684E0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_FORCEUPDATETRANSITIONS_OFFSET UNITYSDK_OFFSET(0x15269C60)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_GET_CURRENTPIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x152681B0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_ONPROCESSMATCHRESULT_OFFSET UNITYSDK_OFFSET(0x152682B0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PREPARETRAVERSAL_OFFSET UNITYSDK_OFFSET(0x152682A0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSMATCHEDRULES_OFFSET UNITYSDK_OFFSET(0x15269060)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSMATCHEDVARIABLES_OFFSET UNITYSDK_OFFSET(0x152680F0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSTRANSITIONS_OFFSET UNITYSDK_OFFSET(0x152681C0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROPAGATETOCHILDREN_OFFSET UNITYSDK_OFFSET(0x15269E40)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROPAGATETOPARENTS_OFFSET UNITYSDK_OFFSET(0x15269FB0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_SET_CURRENTPIXELSPERPOINT_OFFSET UNITYSDK_OFFSET(0x152684D0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_SHOULDSKIPELEMENT_OFFSET UNITYSDK_OFFSET(0x15268FE0)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_TRAVERSERECURSIVE_OFFSET UNITYSDK_OFFSET(0x15268550)
#define UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15267EE0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualTreeStyleUpdaterTraversal_TypeDefinitionIndex = 49096;

	class VisualTreeStyleUpdaterTraversal : public ::UnityEngine::UIElements::StyleSheets::HierarchyTraversal
	{
	public:
		::UnityEngine::UIElements::StyleVariableContext* m_ProcessVarContext; // 0x10
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_UpdateList; // 0x18
		::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ParentList; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* m_TempMatchResults; // 0x28
		::System::Single _currentPixelsPerPoint_k__BackingField; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::StyleMatchingContext* m_StyleMatchingContext; // 0x38
		::UnityEngine::UIElements::StyleSheets::StylePropertyReader* m_StylePropertyReader; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* m_AnimatedProperties; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL__CTOR_OFFSET))(this);
		}

		::System::Void ProcessMatchedVariables(::UnityEngine::UIElements::StyleSheet* EFA655FDF0100BA6, ::UnityEngine::UIElements::StyleRule* A33D9A02F5857D77)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::StyleSheet*, ::UnityEngine::UIElements::StyleRule*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSMATCHEDVARIABLES_OFFSET))(this, EFA655FDF0100BA6, A33D9A02F5857D77);
		}

		::System::Single get_currentPixelsPerPoint()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_GET_CURRENTPIXELSPERPOINT_OFFSET))(this);
		}

		::System::Void ProcessTransitions(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::ComputedStyle& F5104CC52FE31C92, ::UnityEngine::UIElements::ComputedStyle& F19B8A8AB8A385AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::ComputedStyle&, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSTRANSITIONS_OFFSET))(this, BB67C19784D6F00E, F5104CC52FE31C92, F19B8A8AB8A385AB);
		}

		::System::Void PrepareTraversal(::System::Single EFD0E832488DD6FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PREPARETRAVERSAL_OFFSET))(this, EFD0E832488DD6FB);
		}

		static ::System::Void OnProcessMatchResult(::UnityEngine::UIElements::VisualElement* E8EE855F8FC58C4C, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_ONPROCESSMATCHRESULT_OFFSET))(E8EE855F8FC58C4C, B3024CD6CFE45067);
		}

		::System::Void CancelAnimationsWithNoTransitionProperty(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::UnityEngine::UIElements::ComputedStyle& F19B8A8AB8A385AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::ComputedStyle&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_CANCELANIMATIONSWITHNOTRANSITIONPROPERTY_OFFSET))(this, BB67C19784D6F00E, F19B8A8AB8A385AB);
		}

		::System::Void set_currentPixelsPerPoint(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_SET_CURRENTPIXELSPERPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_CLEAR_OFFSET))(this);
		}

		::System::Void TraverseRecursive(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_TRAVERSERECURSIVE_OFFSET))(this, BB67C19784D6F00E, E3BFEC822C6B4AC6);
		}

		::System::Boolean ShouldSkipElement(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_SHOULDSKIPELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void ForceUpdateTransitions(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_FORCEUPDATETRANSITIONS_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void PropagateToChildren(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROPAGATETOCHILDREN_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::UnityEngine::UIElements::ComputedStyle ProcessMatchedRules(::UnityEngine::UIElements::VisualElement* BB67C19784D6F00E, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* FCFC47F30C53DE90)
		{
			return ((::UnityEngine::UIElements::ComputedStyle(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROCESSMATCHEDRULES_OFFSET))(this, BB67C19784D6F00E, FCFC47F30C53DE90);
		}

		::System::Void AddChangedElement(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::UIElements::VersionChangeType BE959BF12115D762)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VersionChangeType))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_ADDCHANGEDELEMENT_OFFSET))(this, F0C4ECA279DECEFD, BE959BF12115D762);
		}

		::System::Void PropagateToParents(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALTREESTYLEUPDATERTRAVERSAL_PROPAGATETOPARENTS_OFFSET))(this, F0C4ECA279DECEFD);
		}
	};
}
