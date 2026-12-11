#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/CollectionViewController.h"
#include "unitysdk/UnityEngine/UIElements/TreeItem.h"
#include "unitysdk/UnityEngine/UIElements/TreeViewItemWrapper.h"

namespace System::Collections { class IList; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseTreeView; }
namespace UnityEngine::UIElements { class PointerUpEvent; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class ReusableTreeViewItem; }
namespace UnityEngine::UIElements { template <typename T> class ChangeEvent_1; }

#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_CANCHANGEEXPANDEDSTATE_OFFSET UNITYSDK_OFFSET(0x152DFCD0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_COLLAPSEITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x152DFF90)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_COLLAPSEITEM_OFFSET UNITYSDK_OFFSET(0x152DFCE0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_CREATEWRAPPERS_OFFSET UNITYSDK_OFFSET(0x152E24C0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXISTS_OFFSET UNITYSDK_OFFSET(0x152E3E00)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXPANDITEMBYINDEX_OFFSET UNITYSDK_OFFSET(0x152E08D0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXPANDITEM_OFFSET UNITYSDK_OFFSET(0x152E1DC0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETCHILDINDEXFORID_OFFSET UNITYSDK_OFFSET(0x152E20D0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETCHILDRENIDSBYINDEX_OFFSET UNITYSDK_OFFSET(0x152E2460)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETIDFORINDEX_OFFSET UNITYSDK_OFFSET(0x152E0650)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDENTATIONDEPTHBYINDEX_OFFSET UNITYSDK_OFFSET(0x152E1800)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDENTATIONDEPTH_OFFSET UNITYSDK_OFFSET(0x152E2080)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDEXFORID_OFFSET UNITYSDK_OFFSET(0x152E3380)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETROOTITEMIDS_OFFSET UNITYSDK_OFFSET(0x152E2B30)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GET_BASETREEVIEW_OFFSET UNITYSDK_OFFSET(0x152E05F0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0x152E2070)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_HASCHILDRENBYINDEX_OFFSET UNITYSDK_OFFSET(0x152E1860)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_HASCHILDREN_OFFSET UNITYSDK_OFFSET(0x152E3310)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEBINDITEM_OFFSET UNITYSDK_OFFSET(0x152E1690)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEDESTROYITEM_OFFSET UNITYSDK_OFFSET(0x152E3C10)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET UNITYSDK_OFFSET(0x152E2FC0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISEXPANDEDBYINDEX_OFFSET UNITYSDK_OFFSET(0x152DFEA0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISEXPANDED_OFFSET UNITYSDK_OFFSET(0x152E3060)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISINDEXVALID_OFFSET UNITYSDK_OFFSET(0x152E06B0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ONITEMPOINTERUP_OFFSET UNITYSDK_OFFSET(0x152E3410)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ONTOGGLEVALUECHANGED_OFFSET UNITYSDK_OFFSET(0x152E06E0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_POSTINITREGISTRATION_OFFSET UNITYSDK_OFFSET(0x152E2BB0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_RAISEITEMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0x152E3BF0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_REBUILDTREE_OFFSET UNITYSDK_OFFSET(0x152E1920)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_REGENERATEWRAPPERS_OFFSET UNITYSDK_OFFSET(0x152E1D50)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_SET_ITEMSSOURCE_OFFSET UNITYSDK_OFFSET(0x152E18C0)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E2B40)
#define UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x152E3100)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseTreeViewController_TypeDefinitionIndex = 49304;

	class BaseTreeViewController : public ::UnityEngine::UIElements::CollectionViewController
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_K_ExpandItemByIndex()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseTreeViewController_TypeDefinitionIndex)->GetStaticField(0xCF28, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_k_CreateWrappers()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BaseTreeViewController_TypeDefinitionIndex)->GetStaticField(0xCF30, 1);
		}
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::TreeItem>* m_TreeItems; // 0x30
		::System::Collections::Generic::List_1<::System::Int32>* m_RootIndices; // 0x38
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TreeViewItemWrapper>* m_ItemWrappers; // 0x40
		::System::Collections::Generic::HashSet_1<::System::Int32>* m_TreeItemIdsWithItemWrappers; // 0x48
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::TreeViewItemWrapper>* m_WrapperInsertionList; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean CanChangeExpandedState(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_CANCHANGEEXPANDEDSTATE_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void CollapseItem(::System::Int32 F91819856C862CCF, ::System::Boolean B5BF2C0D2D41F6E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_COLLAPSEITEM_OFFSET))(this, F91819856C862CCF, B5BF2C0D2D41F6E1);
		}

		::System::Int32 GetIdForIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETIDFORINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnToggleValueChanged(::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ChangeEvent_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ONTOGGLEVALUECHANGED_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void InvokeBindItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEBINDITEM_OFFSET))(this, AD9600788784FACF, A49D34EC4D431153);
		}

		::System::Void set_itemsSource(::System::Collections::IList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_SET_ITEMSSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RebuildTree()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_REBUILDTREE_OFFSET))(this);
		}

		::System::Void ExpandItem(::System::Int32 F91819856C862CCF, ::System::Boolean B9A48E73114CCA9F, ::System::Boolean BEE74F78449C8C92)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXPANDITEM_OFFSET))(this, F91819856C862CCF, B9A48E73114CCA9F, BEE74F78449C8C92);
		}

		::System::Collections::IList* get_itemsSource()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GET_ITEMSSOURCE_OFFSET))(this);
		}

		::System::Int32 GetIndentationDepth(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDENTATIONDEPTH_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetChildIndexForId(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETCHILDINDEXFORID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void ExpandItemByIndex(::System::Int32 A49D34EC4D431153, ::System::Boolean B9A48E73114CCA9F, ::System::Boolean BEE74F78449C8C92)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXPANDITEMBYINDEX_OFFSET))(this, A49D34EC4D431153, B9A48E73114CCA9F, BEE74F78449C8C92);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetRootItemIds()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETROOTITEMIDS_OFFSET))(this);
		}

		::System::Void PostInitRegistration(::UnityEngine::UIElements::ReusableTreeViewItem* B8DD22E0E5B28155)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableTreeViewItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_POSTINITREGISTRATION_OFFSET))(this, B8DD22E0E5B28155);
		}

		::UnityEngine::UIElements::BaseTreeView* get_baseTreeView()
		{
			return ((::UnityEngine::UIElements::BaseTreeView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GET_BASETREEVIEW_OFFSET))(this);
		}

		::System::Void RegenerateWrappers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_REGENERATEWRAPPERS_OFFSET))(this);
		}

		::System::Void InvokeMakeItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET))(this, AD9600788784FACF);
		}

		::System::Boolean IsExpanded(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISEXPANDED_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void CollapseItemByIndex(::System::Int32 A49D34EC4D431153, ::System::Boolean B5BF2C0D2D41F6E1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_COLLAPSEITEMBYINDEX_OFFSET))(this, A49D34EC4D431153, B5BF2C0D2D41F6E1);
		}

		::System::Boolean HasChildren(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_HASCHILDREN_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean HasChildrenByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_HASCHILDRENBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetIndexForId(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDEXFORID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsExpandedByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISEXPANDEDBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnItemPointerUp(::UnityEngine::UIElements::PointerUpEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PointerUpEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ONITEMPOINTERUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void RaiseItemParentChanged(::System::Int32 F91819856C862CCF, ::System::Int32 ABF36E323115B770)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_RAISEITEMPARENTCHANGED_OFFSET))(this, F91819856C862CCF, ABF36E323115B770);
		}

		::System::Void CreateWrappers(::System::Collections::Generic::IEnumerable_1<::System::Int32>* F23B133C1047A780, ::System::Int32 E3BFEC822C6B4AC6, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TreeViewItemWrapper>*& AD6AABB86478094A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::System::Int32, ::System::Collections::Generic::List_1<::UnityEngine::UIElements::TreeViewItemWrapper>*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_CREATEWRAPPERS_OFFSET))(this, F23B133C1047A780, E3BFEC822C6B4AC6, AD6AABB86478094A);
		}

		::System::Int32 GetIndentationDepthByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETINDENTATIONDEPTHBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean IsIndexValid(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_ISINDEXVALID_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void InvokeDestroyItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_INVOKEDESTROYITEM_OFFSET))(this, AD9600788784FACF);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Int32>* GetChildrenIdsByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_GETCHILDRENIDSBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Boolean Exists(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASETREEVIEWCONTROLLER_EXISTS_OFFSET))(this, F91819856C862CCF);
		}
	};
}
