#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/QuickFarmingHandHoldingMode.h"
#include "unitysdk/miHoYo/HYG/QuickFarmingSlotType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ItemChangeData; }
namespace miHoYo::HYG { class PacketModule; }
namespace miHoYo::HYG { class QuickFarmingModule; }
namespace miHoYo::HYG { class QuickFarmingSlotData; }

#define MIHOYO_HYG_QUICKFARMINGDATA_ACTIVEMODE_OFFSET UNITYSDK_OFFSET(0xC67FE40)
#define MIHOYO_HYG_QUICKFARMINGDATA_ADDFILTERTAG_OFFSET UNITYSDK_OFFSET(0xC679F30)
#define MIHOYO_HYG_QUICKFARMINGDATA_CANCELPENDINGEQUIP_OFFSET UNITYSDK_OFFSET(0xC67F0D0)
#define MIHOYO_HYG_QUICKFARMINGDATA_CLEARSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC67D2F0)
#define MIHOYO_HYG_QUICKFARMINGDATA_DOSEEDBAGEQUIP_OFFSET UNITYSDK_OFFSET(0xC67CA30)
#define MIHOYO_HYG_QUICKFARMINGDATA_FILTERBAGITEMS_1_OFFSET UNITYSDK_OFFSET(0xC67AC50)
#define MIHOYO_HYG_QUICKFARMINGDATA_FILTERBAGITEMS_OFFSET UNITYSDK_OFFSET(0xC6796F0)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETFIRSTEMPTYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xC67BF30)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETFIRSTUNSELECTEDEMPTYSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xC679450)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETORADDHELDSEEDBAGSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xC67A070)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC67D3C0)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORITEMID_OFFSET UNITYSDK_OFFSET(0xC67A1F0)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORITEM_OFFSET UNITYSDK_OFFSET(0xC680090)
#define MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORSTACK_OFFSET UNITYSDK_OFFSET(0xC67D950)
#define MIHOYO_HYG_QUICKFARMINGDATA_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xC67B6D0)
#define MIHOYO_HYG_QUICKFARMINGDATA_GET_PACKETMODULE_OFFSET UNITYSDK_OFFSET(0xC67B470)
#define MIHOYO_HYG_QUICKFARMINGDATA_GET_SELECTEDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xC67F240)
#define MIHOYO_HYG_QUICKFARMINGDATA_GET_SLOTNUM_OFFSET UNITYSDK_OFFSET(0xC6796D0)
#define MIHOYO_HYG_QUICKFARMINGDATA_INITSELECTEDSLOT_OFFSET UNITYSDK_OFFSET(0xC67F9A0)
#define MIHOYO_HYG_QUICKFARMINGDATA_INITSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC67C020)
#define MIHOYO_HYG_QUICKFARMINGDATA_INTERNELACTIVEMODE_OFFSET UNITYSDK_OFFSET(0xC67B750)
#define MIHOYO_HYG_QUICKFARMINGDATA_ISCOMMONSLOT_OFFSET UNITYSDK_OFFSET(0xC67EF90)
#define MIHOYO_HYG_QUICKFARMINGDATA_ISSLOTEMPTY_OFFSET UNITYSDK_OFFSET(0xC679550)
#define MIHOYO_HYG_QUICKFARMINGDATA_ONPACKETCHANGED_OFFSET UNITYSDK_OFFSET(0xC67DB40)
#define MIHOYO_HYG_QUICKFARMINGDATA_ONPENDINGEQUIPFIRE_OFFSET UNITYSDK_OFFSET(0xC67C8C0)
#define MIHOYO_HYG_QUICKFARMINGDATA_ONSEEDBAGSELECTED_OFFSET UNITYSDK_OFFSET(0xC67B930)
#define MIHOYO_HYG_QUICKFARMINGDATA_REFRESHTPS_OFFSET UNITYSDK_OFFSET(0xC67F780)
#define MIHOYO_HYG_QUICKFARMINGDATA_RESTOREDATAFROMLOCALSTORAGE_OFFSET UNITYSDK_OFFSET(0xC67BBC0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SAVEDATATOLOCALSTORAGE_OFFSET UNITYSDK_OFFSET(0xC67C630)
#define MIHOYO_HYG_QUICKFARMINGDATA_SCHEDULESEEDBAGEQUIP_OFFSET UNITYSDK_OFFSET(0xC67B4F0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SELECTFIRSTCOMMONSLOT_OFFSET UNITYSDK_OFFSET(0xC67F250)
#define MIHOYO_HYG_QUICKFARMINGDATA_SELECTFIRSTSLOT_OFFSET UNITYSDK_OFFSET(0xC67FD90)
#define MIHOYO_HYG_QUICKFARMINGDATA_SELECTLASTCOMMONSLOT_OFFSET UNITYSDK_OFFSET(0xC67F6B0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SELECTNEXTCOMMONSLOT_OFFSET UNITYSDK_OFFSET(0xC67A6E0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SETCONFIGIDTOFIRSTEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xC67A3D0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SETSELECTEDSLOT_OFFSET UNITYSDK_OFFSET(0xC67A7B0)
#define MIHOYO_HYG_QUICKFARMINGDATA_SETSLOTDATA_OFFSET UNITYSDK_OFFSET(0xC67C170)
#define MIHOYO_HYG_QUICKFARMINGDATA_SETSTACKTOFIRSTEMPTYSLOT_OFFSET UNITYSDK_OFFSET(0xC67D630)
#define MIHOYO_HYG_QUICKFARMINGDATA_SET_SELECTEDSLOTINDEX_OFFSET UNITYSDK_OFFSET(0xC67F350)
#define MIHOYO_HYG_QUICKFARMINGDATA_TRYFILLITEMSTOAVAILABLESLOT_OFFSET UNITYSDK_OFFSET(0xC67CD20)
#define MIHOYO_HYG_QUICKFARMINGDATA_TRYFILLITEMTOAVAILABLESLOT_OFFSET UNITYSDK_OFFSET(0xC67D4D0)
#define MIHOYO_HYG_QUICKFARMINGDATA_VALIDATEALLSLOTS_OFFSET UNITYSDK_OFFSET(0xC67F360)
#define MIHOYO_HYG_QUICKFARMINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC67AB70)
#define MIHOYO_HYG_QUICKFARMINGDATA__REFRESHTPS_B__48_0_OFFSET UNITYSDK_OFFSET(0xC67FCF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QuickFarmingData_TypeDefinitionIndex = 13703;

	class QuickFarmingData : public ::System::Object
	{
	public:
		// static const ::System::Single kEquipDebounceSeconds; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _filterTags; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::QuickFarmingSlotData*>* _slotDataDic; // 0x18
		::miHoYo::HYG::QuickFarmingHandHoldingMode Mode; // 0x20
		::System::Int32 _pendingEquipTimerId; // 0x24
		::miHoYo::HYG::QuickFarmingSlotType CommonType; // 0x28
		::System::Int32 _pendingEquipSlotIndex; // 0x2C
		::System::Int32 _SelectedSlotIndex_k__BackingField; // 0x30

		::System::Void _ctor(::miHoYo::HYG::QuickFarmingHandHoldingMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QuickFarmingHandHoldingMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA__CTOR_OFFSET))(this, AD0883B4E44D676B);
		}

		::System::Int32 GetFirstUnselectedEmptySlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETFIRSTUNSELECTEDEMPTYSLOTINDEX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::Item*>* FilterBagItems(::System::Collections::Generic::List_1<::Proto::Item*>* F109161EC3F1B2D2, ::System::Boolean B06BED7C618A2F25)
		{
			return ((::System::Collections::Generic::List_1<::Proto::Item*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::Item*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_FILTERBAGITEMS_OFFSET))(this, F109161EC3F1B2D2, B06BED7C618A2F25);
		}

		::System::Void AddFilterTag(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ADDFILTERTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Int32 GetOrAddHeldSeedBagSlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETORADDHELDSEEDBAGSLOTINDEX_OFFSET))(this);
		}

		::System::Void SelectNextCommonSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SELECTNEXTCOMMONSLOT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* FilterBagItems_1(::System::Collections::Generic::List_1<::System::UInt64>* F539DA9ED06508E9)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_FILTERBAGITEMS_1_OFFSET))(this, F539DA9ED06508E9);
		}

		::System::Int32 get_SlotNum()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GET_SLOTNUM_OFFSET))(this);
		}

		::System::Void SetSelectedSlot(::System::Int32 ECA37EE6E340211F, ::System::Boolean EE0E575C70F9FA37, ::System::Boolean B39248C5E01FAE67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SETSELECTEDSLOT_OFFSET))(this, ECA37EE6E340211F, EE0E575C70F9FA37, B39248C5E01FAE67);
		}

		::miHoYo::HYG::QuickFarmingModule* get_Module()
		{
			return ((::miHoYo::HYG::QuickFarmingModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GET_MODULE_OFFSET))(this);
		}

		::System::Void InternelActiveMode(::System::UInt32 FA16A60531B2FF62)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_INTERNELACTIVEMODE_OFFSET))(this, FA16A60531B2FF62);
		}

		::System::Void RestoreDataFromLocalStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_RESTOREDATAFROMLOCALSTORAGE_OFFSET))(this);
		}

		::System::Int32 GetFirstEmptySlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETFIRSTEMPTYSLOTINDEX_OFFSET))(this);
		}

		::System::Void InitSlotData(::System::Int32 ECA37EE6E340211F, ::miHoYo::HYG::QuickFarmingSlotType AC888EF50D94D53B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::QuickFarmingSlotType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_INITSLOTDATA_OFFSET))(this, ECA37EE6E340211F, AC888EF50D94D53B);
		}

		::System::Int32 GetSlotIndexForItemId(::System::UInt32 B02D9A54DB0AAF1A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORITEMID_OFFSET))(this, B02D9A54DB0AAF1A);
		}

		::System::Void SetSlotData(::System::Int32 ECA37EE6E340211F, ::System::UInt64 BD7A554D391FEF25, ::System::UInt32 A772B446D3E68EC5, ::System::Boolean B39248C5E01FAE67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SETSLOTDATA_OFFSET))(this, ECA37EE6E340211F, BD7A554D391FEF25, A772B446D3E68EC5, B39248C5E01FAE67);
		}

		::System::Void OnPendingEquipFire()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ONPENDINGEQUIPFIRE_OFFSET))(this);
		}

		::System::Void TryFillItemsToAvailableSlot(::System::Collections::Generic::List_1<::Proto::Item*>* A4EC6BB9DFA89506, ::System::Boolean B06BED7C618A2F25)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::Item*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_TRYFILLITEMSTOAVAILABLESLOT_OFFSET))(this, A4EC6BB9DFA89506, B06BED7C618A2F25);
		}

		::System::Int32 SetConfigIdToFirstEmptySlot(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SETCONFIGIDTOFIRSTEMPTYSLOT_OFFSET))(this, A798D77589A1327C);
		}

		::System::Int32 SetStackToFirstEmptySlot(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SETSTACKTOFIRSTEMPTYSLOT_OFFSET))(this, BD7A554D391FEF25);
		}

		::System::Void OnPacketChanged(::miHoYo::HYG::ItemChangeData* B54270223281F7A3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ItemChangeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ONPACKETCHANGED_OFFSET))(this, B54270223281F7A3);
		}

		::System::Boolean IsCommonSlot(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ISCOMMONSLOT_OFFSET))(this, ECA37EE6E340211F);
		}

		::System::Void SaveDataToLocalStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SAVEDATATOLOCALSTORAGE_OFFSET))(this);
		}

		::System::Boolean TryFillItemToAvailableSlot(::Proto::Item* BFADF3D8BE4A3DE6, ::System::Boolean B39248C5E01FAE67)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_TRYFILLITEMTOAVAILABLESLOT_OFFSET))(this, BFADF3D8BE4A3DE6, B39248C5E01FAE67);
		}

		::System::Void ScheduleSeedBagEquip(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SCHEDULESEEDBAGEQUIP_OFFSET))(this, ECA37EE6E340211F);
		}

		::System::Int32 get_SelectedSlotIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GET_SELECTEDSLOTINDEX_OFFSET))(this);
		}

		::System::Void SelectFirstCommonSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SELECTFIRSTCOMMONSLOT_OFFSET))(this);
		}

		::System::Void set_SelectedSlotIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SET_SELECTEDSLOTINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ValidateAllSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_VALIDATEALLSLOTS_OFFSET))(this);
		}

		::System::Void OnSeedBagSelected(::miHoYo::HYG::Entities::Entity AD383174ABECCEC0, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ONSEEDBAGSELECTED_OFFSET))(this, AD383174ABECCEC0, A798D77589A1327C);
		}

		::System::Void ClearSlotData(::System::Int32 ECA37EE6E340211F, ::System::Boolean B39248C5E01FAE67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_CLEARSLOTDATA_OFFSET))(this, ECA37EE6E340211F, B39248C5E01FAE67);
		}

		::System::Void SelectLastCommonSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SELECTLASTCOMMONSLOT_OFFSET))(this);
		}

		::System::Void RefreshTps()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_REFRESHTPS_OFFSET))(this);
		}

		::System::Void InitSelectedSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_INITSELECTEDSLOT_OFFSET))(this);
		}

		::System::Void _RefreshTps_b__48_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA__REFRESHTPS_B__48_0_OFFSET))(this);
		}

		::miHoYo::HYG::QuickFarmingSlotData* GetSlotData(::System::Int32 ECA37EE6E340211F)
		{
			return ((::miHoYo::HYG::QuickFarmingSlotData*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTDATA_OFFSET))(this, ECA37EE6E340211F);
		}

		::System::Int32 GetSlotIndexForStack(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORSTACK_OFFSET))(this, BD7A554D391FEF25);
		}

		::System::Void CancelPendingEquip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_CANCELPENDINGEQUIP_OFFSET))(this);
		}

		::System::Void SelectFirstSlot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_SELECTFIRSTSLOT_OFFSET))(this);
		}

		::System::Boolean IsSlotEmpty(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ISSLOTEMPTY_OFFSET))(this, ECA37EE6E340211F);
		}

		::System::Void ActiveMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_ACTIVEMODE_OFFSET))(this);
		}

		::System::Void DoSeedBagEquip(::System::Int32 ECA37EE6E340211F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_DOSEEDBAGEQUIP_OFFSET))(this, ECA37EE6E340211F);
		}

		::miHoYo::HYG::PacketModule* get_PacketModule()
		{
			return ((::miHoYo::HYG::PacketModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GET_PACKETMODULE_OFFSET))(this);
		}

		::System::Int32 GetSlotIndexForItem(::System::UInt64 B9933B4B3F31CECC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUICKFARMINGDATA_GETSLOTINDEXFORITEM_OFFSET))(this, B9933B4B3F31CECC);
		}
	};
}
