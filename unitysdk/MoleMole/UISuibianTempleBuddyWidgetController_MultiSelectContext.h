#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class IIIGKKAOMKB_1;

#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_ISMULTISELECT_OFFSET UNITYSDK_OFFSET(0x172C0850)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_SELECTUIDLIST_OFFSET UNITYSDK_OFFSET(0x172C0890)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_SHOWMULTISELECTINDEX_OFFSET UNITYSDK_OFFSET(0x172C0870)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x172C08B0)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_ISMULTISELECT_OFFSET UNITYSDK_OFFSET(0x172C0860)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_SELECTUIDLIST_OFFSET UNITYSDK_OFFSET(0x172C08A0)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_SHOWMULTISELECTINDEX_OFFSET UNITYSDK_OFFSET(0x172C0880)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x172C09D0)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__ONCREATEPROPERTY_B__14_0_OFFSET UNITYSDK_OFFSET(0x172C0A40)
#define MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__ONCREATEPROPERTY_B__14_1_OFFSET UNITYSDK_OFFSET(0x172C0A50)

namespace MoleMole
{
	inline static constexpr unsigned int UISuibianTempleBuddyWidgetController_MultiSelectContext_TypeDefinitionIndex = 46736;

	class UISuibianTempleBuddyWidgetController_MultiSelectContext : public ::NDJMLGEEHAC
	{
	public:
		::GOCCJOEPPPC_1<::System::Boolean>* _ShowMultiSelectIndex_k__BackingField; // 0x88
		::System::Func_2<::System::UInt32, ::System::Boolean>* SetMultiMask; // 0x90
		::IIIGKKAOMKB_1<::System::Collections::Generic::List_1<::System::UInt32>*>* _SelectUidList_k__BackingField; // 0x98
		::System::Collections::Generic::List_1<::System::UInt32>* _selectedIndexList; // 0xA0
		::GOCCJOEPPPC_1<::System::Boolean>* _IsMultiSelect_k__BackingField; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__CTOR_OFFSET))(this);
		}

		::GOCCJOEPPPC_1<::System::Boolean>* get_IsMultiSelect()
		{
			return ((::GOCCJOEPPPC_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_ISMULTISELECT_OFFSET))(this);
		}

		::System::Void set_IsMultiSelect(::GOCCJOEPPPC_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_ISMULTISELECT_OFFSET))(this, value);
		}

		::GOCCJOEPPPC_1<::System::Boolean>* get_ShowMultiSelectIndex()
		{
			return ((::GOCCJOEPPPC_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_SHOWMULTISELECTINDEX_OFFSET))(this);
		}

		::System::Void set_ShowMultiSelectIndex(::GOCCJOEPPPC_1<::System::Boolean>* value)
		{
			return ((::System::Void(*)(::PVOID, ::GOCCJOEPPPC_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_SHOWMULTISELECTINDEX_OFFSET))(this, value);
		}

		::IIIGKKAOMKB_1<::System::Collections::Generic::List_1<::System::UInt32>*>* get_SelectUidList()
		{
			return ((::IIIGKKAOMKB_1<::System::Collections::Generic::List_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_GET_SELECTUIDLIST_OFFSET))(this);
		}

		::System::Void set_SelectUidList(::IIIGKKAOMKB_1<::System::Collections::Generic::List_1<::System::UInt32>*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::IIIGKKAOMKB_1<::System::Collections::Generic::List_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_SET_SELECTUIDLIST_OFFSET))(this, value);
		}

		::System::Void OnCreateProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT_ONCREATEPROPERTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* _OnCreateProperty_b__14_0()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__ONCREATEPROPERTY_B__14_0_OFFSET))(this);
		}

		::System::Void _OnCreateProperty_b__14_1(::System::Collections::Generic::List_1<::System::UInt32>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUIBIANTEMPLEBUDDYWIDGETCONTROLLER_MULTISELECTCONTEXT__ONCREATEPROPERTY_B__14_1_OFFSET))(this, value);
		}
	};
}
