#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DisplayMessageBase.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_AUTOGETITEMLISTSHOW_DIRECTSHOW_OFFSET UNITYSDK_OFFSET(0x159DFC20)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_DOPROCESS_OFFSET UNITYSDK_OFFSET(0x159DFC70)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x159DF800)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_MERGEITEMLIST_OFFSET UNITYSDK_OFFSET(0x159DF960)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_MERGESINGLEITEM_OFFSET UNITYSDK_OFFSET(0x159DFA10)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_ONCLICKGOTOBTN_OFFSET UNITYSDK_OFFSET(0x159E0020)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_ONPROCESS_OFFSET UNITYSDK_OFFSET(0x159DFBD0)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_SETGOBTN_OFFSET UNITYSDK_OFFSET(0x159DFB20)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x159DF900)
#define MOLEMOLE_AUTOGETITEMLISTSHOW_SHOWREWARDWINDOW_OFFSET UNITYSDK_OFFSET(0x159DFCC0)
#define MOLEMOLE_AUTOGETITEMLISTSHOW__CTOR_OFFSET UNITYSDK_OFFSET(0x159DF810)
#define MOLEMOLE_AUTOGETITEMLISTSHOW___BASE_SETMESSAGECONFIG_OFFSET UNITYSDK_OFFSET(0x159E02F0)

namespace MoleMole
{
	inline static constexpr unsigned int AutoGetItemListShow_TypeDefinitionIndex = 48495;

	class AutoGetItemListShow : public ::MoleMole::DisplayMessageBase
	{
	public:
		::System::Action* goCallback; // 0x28
		::System::String* goText; // 0x30
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* items; // 0x38
		::System::Int32 accessID; // 0x40
		::System::Boolean showOverflowHint; // 0x44
		::System::Boolean showGoBtn; // 0x45

		::System::Void _ctor(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* addItems)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW__CTOR_OFFSET))(this, addItems);
		}

		::System::Int32 get_Priority()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_GET_PRIORITY_OFFSET))(this);
		}

		::System::Void SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_SETMESSAGECONFIG_OFFSET))(this);
		}

		::System::Void MergeItemList(::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* mergeItems)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_MERGEITEMLIST_OFFSET))(this, mergeItems);
		}

		::System::Void MergeSingleItem(::LLCDNGJDBDO* targetItem)
		{
			return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_MERGESINGLEITEM_OFFSET))(this, targetItem);
		}

		::System::Void SetGoBtn(::System::Int32 accessID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_SETGOBTN_OFFSET))(this, accessID);
		}

		::System::Void OnProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_ONPROCESS_OFFSET))(this);
		}

		::System::Void DirectShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_DIRECTSHOW_OFFSET))(this);
		}

		::System::Void DoProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_DOPROCESS_OFFSET))(this);
		}

		::System::Void ShowRewardWindow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_SHOWREWARDWINDOW_OFFSET))(this);
		}

		::System::Void OnClickGotoBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW_ONCLICKGOTOBTN_OFFSET))(this);
		}

		::System::Void __base_SetMessageConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUTOGETITEMLISTSHOW___BASE_SETMESSAGECONFIG_OFFSET))(this);
		}
	};
}
