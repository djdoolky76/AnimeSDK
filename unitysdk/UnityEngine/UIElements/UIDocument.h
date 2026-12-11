#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class PanelSettings; }
namespace UnityEngine::UIElements { class UIDocumentList; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualTreeAsset; }

#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ADDCHILDANDINSERTCONTENTTOVISUALTREE_OFFSET UNITYSDK_OFFSET(0x15260970)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ADDROOTVISUALELEMENTTOTREE_OFFSET UNITYSDK_OFFSET(0x1525F930)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_APPLYSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1525F0B0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1525FA40)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_FINDUIDOCUMENTPARENT_OFFSET UNITYSDK_OFFSET(0x15260A60)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_FIRSTCHILDINSERINDEX_OFFSET UNITYSDK_OFFSET(0x152609F0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_PANELSETTINGS_OFFSET UNITYSDK_OFFSET(0x15260340)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_PARENTUI_OFFSET UNITYSDK_OFFSET(0x15260B30)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_ROOTVISUALELEMENT_OFFSET UNITYSDK_OFFSET(0x15260A00)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x15260330)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_VISUALTREEASSET_OFFSET UNITYSDK_OFFSET(0x15260790)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x152607B0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1525F180)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONTRANSFORMCHILDRENCHANGED_OFFSET UNITYSDK_OFFSET(0x15260360)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x15260BA0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_REACTTOHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x152604D0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_RECREATEUI_OFFSET UNITYSDK_OFFSET(0x1525F2B0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_REMOVECHILD_OFFSET UNITYSDK_OFFSET(0x15260780)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_REMOVEFROMHIERARCHY_OFFSET UNITYSDK_OFFSET(0x152607E0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_RESET_OFFSET UNITYSDK_OFFSET(0x1525FC60)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SETUPFROMHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1525FB50)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SETUPROOTCLASSLIST_OFFSET UNITYSDK_OFFSET(0x1525F0C0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_PANELSETTINGS_OFFSET UNITYSDK_OFFSET(0x1525FEE0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_PARENTUI_OFFSET UNITYSDK_OFFSET(0x152607A0)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x1525F090)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_VISUALTREEASSET_OFFSET UNITYSDK_OFFSET(0x15260350)
#define UNITYENGINE_UIELEMENTS_UIDOCUMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x15260A10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIDocument_TypeDefinitionIndex = 49054;

	class UIDocument : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_s_CurrentUIDocumentCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIDocument_TypeDefinitionIndex)->GetStaticField(0xCCD0, 1);
		}
		::System::Int32 m_UIDocumentCreationIndex; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::PanelSettings* m_PanelSettings; // 0x28
		::UnityEngine::UIElements::PanelSettings* m_PreviousPanelSettings; // 0x30
		::UnityEngine::UIElements::UIDocument* m_ParentUI; // 0x38
		::UnityEngine::UIElements::UIDocumentList* m_ChildrenContent; // 0x40
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIDocument*>* m_ChildrenContentCopy; // 0x48
		::UnityEngine::UIElements::VisualTreeAsset* sourceAsset; // 0x50
		::UnityEngine::UIElements::VisualElement* m_RootVisualElement; // 0x58
		::System::Int32 m_FirstChildInsertIndex; // 0x60
		::System::Single m_SortingOrder; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetupRootClassList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SETUPROOTCLASSLIST_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_AWAKE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_RESET_OFFSET))(this);
		}

		::System::Single get_sortingOrder()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_SORTINGORDER_OFFSET))(this);
		}

		::UnityEngine::UIElements::PanelSettings* get_panelSettings()
		{
			return ((::UnityEngine::UIElements::PanelSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_PANELSETTINGS_OFFSET))(this);
		}

		::System::Void set_visualTreeAsset(::UnityEngine::UIElements::VisualTreeAsset* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualTreeAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_VISUALTREEASSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnTransformChildrenChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONTRANSFORMCHILDRENCHANGED_OFFSET))(this);
		}

		::System::Void set_panelSettings(::UnityEngine::UIElements::PanelSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PanelSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_PANELSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RemoveChild(::UnityEngine::UIElements::UIDocument* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_REMOVECHILD_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::UnityEngine::UIElements::VisualTreeAsset* get_visualTreeAsset()
		{
			return ((::UnityEngine::UIElements::VisualTreeAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_VISUALTREEASSET_OFFSET))(this);
		}

		::System::Void set_parentUI(::UnityEngine::UIElements::UIDocument* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SET_PARENTUI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONDISABLE_OFFSET))(this);
		}

		::System::Void AddRootVisualElementToTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ADDROOTVISUALELEMENTTOTREE_OFFSET))(this);
		}

		::System::Int32 get_firstChildInserIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_FIRSTCHILDINSERINDEX_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_rootVisualElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_ROOTVISUALELEMENT_OFFSET))(this);
		}

		::System::Void ApplySortingOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_APPLYSORTINGORDER_OFFSET))(this);
		}

		::System::Void SetupFromHierarchy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_SETUPFROMHIERARCHY_OFFSET))(this);
		}

		::System::Void RemoveFromHierarchy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_REMOVEFROMHIERARCHY_OFFSET))(this);
		}

		::System::Void AddChildAndInsertContentToVisualTree(::UnityEngine::UIElements::UIDocument* E2CEC2A6690E15E9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ADDCHILDANDINSERTCONTENTTOVISUALTREE_OFFSET))(this, E2CEC2A6690E15E9);
		}

		::UnityEngine::UIElements::UIDocument* get_parentUI()
		{
			return ((::UnityEngine::UIElements::UIDocument*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_GET_PARENTUI_OFFSET))(this);
		}

		::System::Void ReactToHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_REACTTOHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void RecreateUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_RECREATEUI_OFFSET))(this);
		}

		::System::Void OnTransformParentChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_ONTRANSFORMPARENTCHANGED_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIDocument* FindUIDocumentParent()
		{
			return ((::UnityEngine::UIElements::UIDocument*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIDOCUMENT_FINDUIDOCUMENTPARENT_OFFSET))(this);
		}
	};
}
