#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/CollectionViewController.h"

namespace System { class Action; }
namespace System { class Array; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class BaseListView; }
namespace UnityEngine::UIElements { class ReusableCollectionItem; }
namespace UnityEngine::UIElements { class ReusableListViewItem; }

#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADDITEMS_OFFSET UNITYSDK_OFFSET(0x15336880)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADDTOARRAY_OFFSET UNITYSDK_OFFSET(0x15336FF0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSADDED_OFFSET UNITYSDK_OFFSET(0x153354A0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSREMOVED_OFFSET UNITYSDK_OFFSET(0x15337B30)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSSOURCESIZECHANGED_OFFSET UNITYSDK_OFFSET(0x15337CB0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_CLEARITEMS_OFFSET UNITYSDK_OFFSET(0x153366B0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ENSUREITEMSOURCECANBERESIZED_OFFSET UNITYSDK_OFFSET(0x15336130)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_GET_BASELISTVIEW_OFFSET UNITYSDK_OFFSET(0x15335C70)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_INVOKEBINDITEM_OFFSET UNITYSDK_OFFSET(0x153372B0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET UNITYSDK_OFFSET(0x15335A70)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_MOVE_OFFSET UNITYSDK_OFFSET(0x15337770)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_NEEDSDRAGHANDLE_OFFSET UNITYSDK_OFFSET(0x15337D10)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_POSTINITREGISTRATION_OFFSET UNITYSDK_OFFSET(0x15335CD0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEITEMSADDED_OFFSET UNITYSDK_OFFSET(0x15336310)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEITEMSREMOVED_OFFSET UNITYSDK_OFFSET(0x15335530)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEONSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x15336860)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEFROMARRAY_OFFSET UNITYSDK_OFFSET(0x15335550)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEMS_1_OFFSET UNITYSDK_OFFSET(0x15337500)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEMS_OFFSET UNITYSDK_OFFSET(0x153364E0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0x15336330)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSADDED_OFFSET UNITYSDK_OFFSET(0x15336280)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSREMOVED_OFFSET UNITYSDK_OFFSET(0x15337C20)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSSOURCESIZECHANGED_OFFSET UNITYSDK_OFFSET(0x153374A0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_SWAP_OFFSET UNITYSDK_OFFSET(0x153378B0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER__ADDITEMS_G__ISGENERICLIST_15_0_OFFSET UNITYSDK_OFFSET(0x15337BC0)
#define UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15335A60)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseListViewController_TypeDefinitionIndex = 49533;

	class BaseListViewController : public ::UnityEngine::UIElements::CollectionViewController
	{
	public:
		::System::Action* itemsSourceSizeChanged; // 0x30
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* itemsAdded; // 0x38
		::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* itemsRemoved; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void add_itemsAdded(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSADDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseItemsRemoved(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEITEMSREMOVED_OFFSET))(this, A43396FD6302A16B);
		}

		static ::System::Array* RemoveFromArray(::System::Array* FF234AD3F764F6AB, ::System::Collections::Generic::List_1<::System::Int32>* AD9D824F93336DFB)
		{
			return ((::System::Array*(*)(::System::Array*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEFROMARRAY_OFFSET))(FF234AD3F764F6AB, AD9D824F93336DFB);
		}

		::System::Void InvokeMakeItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_INVOKEMAKEITEM_OFFSET))(this, AD9600788784FACF);
		}

		::System::Void EnsureItemSourceCanBeResized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ENSUREITEMSOURCECANBERESIZED_OFFSET))(this);
		}

		::System::Void remove_itemsAdded(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSADDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaiseItemsAdded(::System::Collections::Generic::IEnumerable_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEITEMSADDED_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void RemoveItem(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void RemoveItems(::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEMS_OFFSET))(this, A0045F647370C560);
		}

		::System::Void ClearItems()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_CLEARITEMS_OFFSET))(this);
		}

		::System::Void AddItems(::System::Int32 A0045F647370C560)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADDITEMS_OFFSET))(this, A0045F647370C560);
		}

		::System::Void InvokeBindItem(::UnityEngine::UIElements::ReusableCollectionItem* AD9600788784FACF, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableCollectionItem*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_INVOKEBINDITEM_OFFSET))(this, AD9600788784FACF, A49D34EC4D431153);
		}

		::System::Void remove_itemsSourceSizeChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSSOURCESIZECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Array* AddToArray(::System::Array* FF234AD3F764F6AB, ::System::Int32 A0045F647370C560)
		{
			return ((::System::Array*(*)(::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADDTOARRAY_OFFSET))(FF234AD3F764F6AB, A0045F647370C560);
		}

		::System::Void RaiseOnSizeChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_RAISEONSIZECHANGED_OFFSET))(this);
		}

		::System::Void RemoveItems_1(::System::Collections::Generic::List_1<::System::Int32>* A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVEITEMS_1_OFFSET))(this, A43396FD6302A16B);
		}

		::System::Void Move(::System::Int32 A49D34EC4D431153, ::System::Int32 E28C3F0DFFE5E8D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_MOVE_OFFSET))(this, A49D34EC4D431153, E28C3F0DFFE5E8D2);
		}

		::System::Void PostInitRegistration(::UnityEngine::UIElements::ReusableListViewItem* A31F94CE811D0F57)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ReusableListViewItem*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_POSTINITREGISTRATION_OFFSET))(this, A31F94CE811D0F57);
		}

		::System::Void add_itemsRemoved(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSREMOVED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean _AddItems_g__IsGenericList_15_0(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER__ADDITEMS_G__ISGENERICLIST_15_0_OFFSET))(E3528DD04464D710);
		}

		::System::Void remove_itemsRemoved(::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Collections::Generic::IEnumerable_1<::System::Int32>*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_REMOVE_ITEMSREMOVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_itemsSourceSizeChanged(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_ADD_ITEMSSOURCESIZECHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean NeedsDragHandle(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_NEEDSDRAGHANDLE_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::UIElements::BaseListView* get_baseListView()
		{
			return ((::UnityEngine::UIElements::BaseListView*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_GET_BASELISTVIEW_OFFSET))(this);
		}

		::System::Void Swap(::System::Int32 AFCA99D64D1661F2, ::System::Int32 F80D0E884F6BF686)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASELISTVIEWCONTROLLER_SWAP_OFFSET))(this, AFCA99D64D1661F2, F80D0E884F6BF686);
		}
	};
}
