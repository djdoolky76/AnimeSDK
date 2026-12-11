#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView.h"
#include "unitysdk/UnityEngine/UIElements/ListViewReorderMode.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::UIElements { class BaseListViewController; }
namespace UnityEngine::UIElements { class Button; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class Foldout; }
namespace UnityEngine::UIElements { class ICollectionDragAndDropController; }
namespace UnityEngine::UIElements { class Label; }
namespace UnityEngine::UIElements { class ListViewDragger; }
namespace UnityEngine::UIElements { class TextField; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ADDITEMS_OFFSET UNITYSDK_OFFSET(0x1525A0D0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ADD_REORDERMODECHANGED_OFFSET UNITYSDK_OFFSET(0x15257CE0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEDRAGANDDROPCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15259CA0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEDRAGGER_OFFSET UNITYSDK_OFFSET(0x15259D50)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15259820)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ENABLEFOOTER_OFFSET UNITYSDK_OFFSET(0x152591E0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_FOOTER_OFFSET UNITYSDK_OFFSET(0x15259D40)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_REORDERMODE_OFFSET UNITYSDK_OFFSET(0x15258230)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWADDREMOVEFOOTER_OFFSET UNITYSDK_OFFSET(0x15257AB0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWBOUNDCOLLECTIONSIZE_OFFSET UNITYSDK_OFFSET(0x152575F0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWFOLDOUTHEADER_OFFSET UNITYSDK_OFFSET(0x15258240)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_VIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x15257600)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_HANDLEITEMNAVIGATION_OFFSET UNITYSDK_OFFSET(0x15258250)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONADDCLICKED_OFFSET UNITYSDK_OFFSET(0x15259DC0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONARRAYSIZEFIELDCHANGED_OFFSET UNITYSDK_OFFSET(0x15259860)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMADDED_OFFSET UNITYSDK_OFFSET(0x15258990)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMSREMOVED_OFFSET UNITYSDK_OFFSET(0x152589B0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMSSOURCESIZECHANGED_OFFSET UNITYSDK_OFFSET(0x15257D40)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONREMOVECLICKED_OFFSET UNITYSDK_OFFSET(0x15258A00)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_POSTREFRESH_OFFSET UNITYSDK_OFFSET(0x152589D0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_REMOVE_REORDERMODECHANGED_OFFSET UNITYSDK_OFFSET(0x1525A890)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SETUPARRAYSIZEFIELD_OFFSET UNITYSDK_OFFSET(0x15257670)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SETVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1525A210)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_HEADERTITLE_OFFSET UNITYSDK_OFFSET(0x15257CC0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_REORDERMODE_OFFSET UNITYSDK_OFFSET(0x15257BD0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWADDREMOVEFOOTER_OFFSET UNITYSDK_OFFSET(0x15259D30)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWBOUNDCOLLECTIONSIZE_OFFSET UNITYSDK_OFFSET(0x15258210)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWFOLDOUTHEADER_OFFSET UNITYSDK_OFFSET(0x15258E80)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_UPDATEARRAYSIZEFIELD_OFFSET UNITYSDK_OFFSET(0x15257AC0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW_UPDATELISTVIEWLABEL_OFFSET UNITYSDK_OFFSET(0x15257E20)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x152573D0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1525A150)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEW__ONADDCLICKED_B__38_0_OFFSET UNITYSDK_OFFSET(0x15258D70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseListView_TypeDefinitionIndex = 49037;

	class BaseListView : public ::UnityEngine::UIElements::BaseVerticalCollectionView
	{
	public:
		static ::System::String** StaticGet_arraySizeFieldWithHeaderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAB0, 2);
		}
		static ::System::String** StaticGet_overMaxMultiEditLimitClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAB8, 2);
		}
		static ::System::String** StaticGet_listViewWithFooterUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAC0, 2);
		}
		static ::System::String** StaticGet_reorderableItemUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAC8, 2);
		}
		static ::System::String** StaticGet_footerAddButtonName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAD0, 2);
		}
		static ::System::String** StaticGet_reorderableItemHandleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAD8, 2);
		}
		static ::System::String** StaticGet_arraySizeFieldUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAE0, 2);
		}
		static ::System::String** StaticGet_reorderableItemContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAE8, 2);
		}
		static ::System::String** StaticGet_k_SizeFieldLabel()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAF0, 2);
		}
		static ::System::String** StaticGet_reorderableItemHandleBarUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AAF8, 2);
		}
		static ::System::String** StaticGet_footerRemoveButtonName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB00, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB08, 2);
		}
		static ::System::String** StaticGet_scrollViewWithFooterUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB10, 2);
		}
		static ::System::String** StaticGet_reorderableUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB18, 2);
		}
		static ::System::String** StaticGet_emptyLabelUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB20, 2);
		}
		static ::System::String** StaticGet_itemUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB28, 2);
		}
		static ::System::String** StaticGet_arraySizeFieldWithFooterUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB30, 2);
		}
		static ::System::String** StaticGet_listViewWithHeaderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB38, 2);
		}
		static ::System::String** StaticGet_footerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB40, 2);
		}
		static ::System::String** StaticGet_foldoutHeaderUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB48, 2);
		}
		static ::System::String** StaticGet_k_EmptyListStr()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseListView_TypeDefinitionIndex)->GetStaticField(0x2AB50, 2);
		}
		::System::Boolean m_ShowBoundCollectionSize; // 0x4B0
		::System::Boolean m_ShowFoldoutHeader; // 0x4B1
		::System::Byte _padding0[0x6];
		::System::String* m_HeaderTitle; // 0x4B8
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* itemsAdded; // 0x4C0
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* itemsRemoved; // 0x4C8
		::System::Action* itemsSourceSizeChanged; // 0x4D0
		::UnityEngine::UIElements::Label* m_ListViewLabel; // 0x4D8
		::UnityEngine::UIElements::Foldout* m_Foldout; // 0x4E0
		::UnityEngine::UIElements::TextField* m_ArraySizeField; // 0x4E8
		::System::Boolean m_IsOverMultiEditLimit; // 0x4F0
		::System::Byte _padding1[0x7];
		::UnityEngine::UIElements::VisualElement* m_Footer; // 0x4F8
		::UnityEngine::UIElements::Button* m_AddButton; // 0x500
		::UnityEngine::UIElements::Button* m_RemoveButton; // 0x508
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* m_ItemAddedCallback; // 0x510
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* m_ItemRemovedCallback; // 0x518
		::System::Action* m_ItemsSourceSizeChangedCallback; // 0x520
		::UnityEngine::UIElements::ListViewReorderMode m_ReorderMode; // 0x528
		::System::Byte _padding2[0x4];
		::System::Action* reorderModeChanged; // 0x530
		::System::String* m_MaxMultiEditStr; // 0x538

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW__CTOR_OFFSET))(this);
		}

		::System::Boolean get_showBoundCollectionSize()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWBOUNDCOLLECTIONSIZE_OFFSET))(this);
		}

		::UnityEngine::UIElements::BaseListViewController* get_viewController()
		{
			return ((::UnityEngine::UIElements::BaseListViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_VIEWCONTROLLER_OFFSET))(this);
		}

		::System::Void SetupArraySizeField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SETUPARRAYSIZEFIELD_OFFSET))(this);
		}

		::System::Void set_reorderMode(::UnityEngine::UIElements::ListViewReorderMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ListViewReorderMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_REORDERMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_headerTitle(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_HEADERTITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_reorderModeChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ADD_REORDERMODECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnItemsSourceSizeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMSSOURCESIZECHANGED_OFFSET))(this);
		}

		::System::Void UpdateListViewLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_UPDATELISTVIEWLABEL_OFFSET))(this);
		}

		::System::Void set_showBoundCollectionSize(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWBOUNDCOLLECTIONSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::ListViewReorderMode get_reorderMode()
		{
			return ((::UnityEngine::UIElements::ListViewReorderMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_REORDERMODE_OFFSET))(this);
		}

		::System::Boolean get_showFoldoutHeader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWFOLDOUTHEADER_OFFSET))(this);
		}

		::System::Boolean HandleItemNavigation(::System::Boolean EBC9D38FD0897399, ::System::Boolean B670DC4554EB06FA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_HANDLEITEMNAVIGATION_OFFSET))(this, EBC9D38FD0897399, B670DC4554EB06FA);
		}

		::System::Void OnItemAdded(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMADDED_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void OnItemsRemoved(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONITEMSREMOVED_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void PostRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_POSTREFRESH_OFFSET))(this);
		}

		::System::Void OnRemoveClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONREMOVECLICKED_OFFSET))(this);
		}

		::System::Void _OnAddClicked_b__38_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW__ONADDCLICKED_B__38_0_OFFSET))(this);
		}

		::System::Void set_showFoldoutHeader(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWFOLDOUTHEADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CreateVirtualizationController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::System::Void OnArraySizeFieldChanged(::UnityEngine::UIElements::ChangeEvent_1<::System::String*>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONARRAYSIZEFIELDCHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::UIElements::ICollectionDragAndDropController* CreateDragAndDropController()
		{
			return ((::UnityEngine::UIElements::ICollectionDragAndDropController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEDRAGANDDROPCONTROLLER_OFFSET))(this);
		}

		::System::Void set_showAddRemoveFooter(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SET_SHOWADDREMOVEFOOTER_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::VisualElement* get_footer()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_FOOTER_OFFSET))(this);
		}

		::UnityEngine::UIElements::ListViewDragger* CreateDragger()
		{
			return ((::UnityEngine::UIElements::ListViewDragger*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_CREATEDRAGGER_OFFSET))(this);
		}

		::System::Boolean get_showAddRemoveFooter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_GET_SHOWADDREMOVEFOOTER_OFFSET))(this);
		}

		::System::Void EnableFooter(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ENABLEFOOTER_OFFSET))(this, A22745965382A559);
		}

		::System::Void OnAddClicked()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ONADDCLICKED_OFFSET))(this);
		}

		::System::Void UpdateArraySizeField()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_UPDATEARRAYSIZEFIELD_OFFSET))(this);
		}

		::System::Void AddItems(::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_ADDITEMS_OFFSET))(this, A0045F647370C560);
		}

		::System::Void SetViewController(::UnityEngine::UIElements::CollectionViewController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionViewController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_SETVIEWCONTROLLER_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Void remove_reorderModeChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEW_REMOVE_REORDERMODECHANGED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
