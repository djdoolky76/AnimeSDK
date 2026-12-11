#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/BaseVerticalCollectionView.h"

namespace System { class String; }
namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseTreeViewController; }
namespace UnityEngine::UIElements { class CollectionViewController; }
namespace UnityEngine::UIElements { class ICollectionDragAndDropController; }
namespace UnityEngine::UIElements { class PointerUpEvent; }

#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_COLLAPSEITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x1532ED70)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_COLLAPSEITEM_OFFSET UNITYSDK_OFFSET(0x1532E040)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_CREATEDRAGANDDROPCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1532DFF0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1532F2E0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_EXPANDITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x1532EB80)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_EXPANDITEM_OFFSET UNITYSDK_OFFSET(0x1532F590)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_GETITEMINDEX_OFFSET UNITYSDK_OFFSET(0x1532F330)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_AUTOEXPAND_OFFSET UNITYSDK_OFFSET(0x1532F320)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_EXPANDEDITEMIDS_OFFSET UNITYSDK_OFFSET(0x1532DCA0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0x1532F080)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_VIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1532D920)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_HANDLEITEMNAVIGATION_OFFSET UNITYSDK_OFFSET(0x1532E180)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_ISEXPANDEDBYINDEX_OFFSET UNITYSDK_OFFSET(0x1532DCB0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_ISEXPANDED_OFFSET UNITYSDK_OFFSET(0x1532DD20)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONITEMINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0x1532F2D0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONTREEVIEWPOINTERUP_OFFSET UNITYSDK_OFFSET(0x1532F540)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONVIEWDATAREADY_OFFSET UNITYSDK_OFFSET(0x1532D850)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONBYID_1_OFFSET UNITYSDK_OFFSET(0x1532EF60)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONBYID_OFFSET UNITYSDK_OFFSET(0x1532F0F0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONINTERNALBYID_OFFSET UNITYSDK_OFFSET(0x1532F1E0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETVIEWCONTROLLER_OFFSET UNITYSDK_OFFSET(0x1532D990)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SET_AUTOEXPAND_OFFSET UNITYSDK_OFFSET(0x1532F610)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW_SET_EXPANDEDITEMIDS_OFFSET UNITYSDK_OFFSET(0x1532DE20)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW__CCTOR_OFFSET UNITYSDK_OFFSET(0x1532E0C0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1532F690)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1532DE30)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEW__SETSELECTIONINTERNALBYID_B__47_0_OFFSET UNITYSDK_OFFSET(0x1532F680)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseTreeView_TypeDefinitionIndex = 49506;

	class BaseTreeView : public ::UnityEngine::UIElements::BaseVerticalCollectionView
	{
	public:
		static ::System::String** StaticGet_itemIndentsContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB58, 2);
		}
		static ::System::String** StaticGet_itemToggleUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB60, 2);
		}
		static ::System::String** StaticGet_itemContentContainerUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB68, 2);
		}
		static ::System::String** StaticGet_itemIndentUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB70, 2);
		}
		static ::System::String** StaticGet_itemUssClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB78, 2);
		}
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(BaseTreeView_TypeDefinitionIndex)->GetStaticField(0x2AB80, 2);
		}
		::System::Boolean m_AutoExpand; // 0x4B0
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::System::Int32>* m_ExpandedItemIds; // 0x4B8

		::System::Void _ctor(::System::Int32 A81E8F8593E5EA5D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW__CTOR_OFFSET))(this, A81E8F8593E5EA5D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW__CTOR_1_OFFSET))(this);
		}

		::System::Void OnViewDataReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONVIEWDATAREADY_OFFSET))(this);
		}

		::System::Void SetViewController(::UnityEngine::UIElements::CollectionViewController* ED4E809822FDAED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::CollectionViewController*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETVIEWCONTROLLER_OFFSET))(this, ED4E809822FDAED2);
		}

		::System::Collections::Generic::List_1<::System::Int32>* get_expandedItemIds()
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_EXPANDEDITEMIDS_OFFSET))(this);
		}

		::System::Boolean IsExpandedByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_ISEXPANDEDBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::BaseTreeViewController* get_viewController()
		{
			return ((::UnityEngine::UIElements::BaseTreeViewController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_VIEWCONTROLLER_OFFSET))(this);
		}

		::System::Boolean IsExpanded(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_ISEXPANDED_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void set_expandedItemIds(::System::Collections::Generic::List_1<::System::Int32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SET_EXPANDEDITEMIDS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::ICollectionDragAndDropController* CreateDragAndDropController()
		{
			return ((::UnityEngine::UIElements::ICollectionDragAndDropController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_CREATEDRAGANDDROPCONTROLLER_OFFSET))(this);
		}

		::System::Void CollapseItem(::System::Int32 F91819856C862CCF, ::System::Boolean B5BF2C0D2D41F6E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_COLLAPSEITEM_OFFSET))(this, F91819856C862CCF, B5BF2C0D2D41F6E1);
		}

		::System::Boolean HandleItemNavigation(::System::Boolean EBC9D38FD0897399, ::System::Boolean B670DC4554EB06FA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_HANDLEITEMNAVIGATION_OFFSET))(this, EBC9D38FD0897399, B670DC4554EB06FA);
		}

		::System::Void SetSelectionById(::System::Collections::Generic::IEnumerable_1<::System::Int32>* F2ADE7643E8DDD46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONBYID_OFFSET))(this, F2ADE7643E8DDD46);
		}

		::System::Void OnItemIndexChanged(::System::Int32 B6509AEC43CB97D5, ::System::Int32 BC514BB79B6673CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONITEMINDEXCHANGED_OFFSET))(this, B6509AEC43CB97D5, BC514BB79B6673CB);
		}

		::System::Void CreateVirtualizationController()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_CREATEVIRTUALIZATIONCONTROLLER_OFFSET))(this);
		}

		::System::Void SetSelectionInternalById(::System::Collections::Generic::IEnumerable_1<::System::Int32>* F2ADE7643E8DDD46, ::System::Boolean E33BF199030D2782)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONINTERNALBYID_OFFSET))(this, F2ADE7643E8DDD46, E33BF199030D2782);
		}

		::System::Boolean get_autoExpand()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_AUTOEXPAND_OFFSET))(this);
		}

		::System::Void ExpandItemByIndex(::System::Int32 A49D34EC4D431153, ::System::Boolean A99F132F1D00B17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_EXPANDITEMBYINDEX_OFFSET))(this, A49D34EC4D431153, A99F132F1D00B17F);
		}

		::System::Collections::IList* get_itemsSource()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_GET_ITEMSSOURCE_OFFSET))(this);
		}

		::System::Int32 GetItemIndex(::System::Int32 F91819856C862CCF, ::System::Boolean E9624EA62F119567)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_GETITEMINDEX_OFFSET))(this, F91819856C862CCF, E9624EA62F119567);
		}

		::System::Void OnTreeViewPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_ONTREEVIEWPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void SetSelectionById_1(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SETSELECTIONBYID_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void ExpandItem(::System::Int32 F91819856C862CCF, ::System::Boolean B9A48E73114CCA9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_EXPANDITEM_OFFSET))(this, F91819856C862CCF, B9A48E73114CCA9F);
		}

		::System::Void set_autoExpand(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_SET_AUTOEXPAND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CollapseItemByIndex(::System::Int32 A49D34EC4D431153, ::System::Boolean EE6B42E3B68A31DE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW_COLLAPSEITEMBYINDEX_OFFSET))(this, A49D34EC4D431153, EE6B42E3B68A31DE);
		}

		::System::Int32 _SetSelectionInternalById_b__47_0(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEW__SETSELECTIONINTERNALBYID_B__47_0_OFFSET))(this, F91819856C862CCF);
		}
	};
}
