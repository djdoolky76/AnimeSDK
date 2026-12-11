#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { class ItemFilterList; }
namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class VirtualStackBase; }

#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDCFGIDMAPPING_OFFSET UNITYSDK_OFFSET(0xAB69C90)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDGIFTRECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB6BFD0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACKMULTIPLE_OFFSET UNITYSDK_OFFSET(0xAB69A40)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACKSINGLE_OFFSET UNITYSDK_OFFSET(0xAB6ADE0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACK_OFFSET UNITYSDK_OFFSET(0xAB6A170)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEM_OFFSET UNITYSDK_OFFSET(0xAB6A090)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ADDRECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB69FB0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEGIFTRECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB6B770)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEITEMINSTACK_OFFSET UNITYSDK_OFFSET(0xAB69890)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEITEM_OFFSET UNITYSDK_OFFSET(0xAB695F0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGERECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB6AD00)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_CLOTHISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xAB693A0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_COMPAREITEMFORSORT_OFFSET UNITYSDK_OFFSET(0xAB6C0B0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETFIRSTSTACKBYCFGID_OFFSET UNITYSDK_OFFSET(0xAB6BDE0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMBYGUID_OFFSET UNITYSDK_OFFSET(0xAB68D70)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMGUIDS_1_OFFSET UNITYSDK_OFFSET(0xAB6B380)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMGUIDS_OFFSET UNITYSDK_OFFSET(0xAB6A310)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMIDSBYTAG_OFFSET UNITYSDK_OFFSET(0xAB6AF60)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYCFGID_OFFSET UNITYSDK_OFFSET(0xAB68F60)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYITEMFILTERLIST_OFFSET UNITYSDK_OFFSET(0xAB6A950)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYTAG_OFFSET UNITYSDK_OFFSET(0xAB6B480)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETSTACKBYGUID_OFFSET UNITYSDK_OFFSET(0xAB69960)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GETSTACKBYITEMGUID_OFFSET UNITYSDK_OFFSET(0xAB68A30)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_CFGIDTOSTACKGUIDS_OFFSET UNITYSDK_OFFSET(0xAB6A760)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_GIFTRECORDITEMS_OFFSET UNITYSDK_OFFSET(0xAB6B440)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xAB6B460)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xAB6B450)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_RECORDITEMS_OFFSET UNITYSDK_OFFSET(0xAB69150)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_STACKGUIDCACHE_OFFSET UNITYSDK_OFFSET(0xAB6BDD0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_GET_WAREHOUSEMAXNUM_OFFSET UNITYSDK_OFFSET(0xAB6B470)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ISHASITEMBUCONFIGID_OFFSET UNITYSDK_OFFSET(0xAB6B980)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ITEMISEQUIPPED_1_OFFSET UNITYSDK_OFFSET(0xAB6A770)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_ITEMISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xAB69160)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REFRESHWAREHOUSEMAXNUM_OFFSET UNITYSDK_OFFSET(0xAB6A8B0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVECFGIDMAPPING_OFFSET UNITYSDK_OFFSET(0xAB68C00)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEGIFTRECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB6ABD0)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEITEMFROMSTACK_OFFSET UNITYSDK_OFFSET(0xAB68820)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xAB68660)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVERECORDITEM_OFFSET UNITYSDK_OFFSET(0xAB6B850)
#define MIHOYO_HYG_NPCWAREHOUSEDATA_TRYGETVALUE_OFFSET UNITYSDK_OFFSET(0xAB69E60)
#define MIHOYO_HYG_NPCWAREHOUSEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6BB50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCWarehouseData_TypeDefinitionIndex = 4297;

	class NPCWarehouseData : public ::System::Object
	{
	public:
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* _recordItemDic; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*>* _cfgIdToStackGuids; // 0x18
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* _itemDic; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackBase*>* _stackGuidCache; // 0x28
		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* _giftRecordItemDic; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* _itemToStackCache; // 0x38
		::System::UInt32 _nextStackIndex; // 0x40
		::System::UInt32 _warehouseMaxNum; // 0x44
		::System::UInt32 _npcId; // 0x48

		::System::Void _ctor(::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA__CTOR_OFFSET))(this, B5E838D11F7E6DA5);
		}

		::System::Void RemoveItem(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEITEM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void RemoveItemFromStack(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEITEMFROMSTACK_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::UInt32 GetItemNumByCfgId(::System::Int32 F6551991E808B202)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* get_RecordItems()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_RECORDITEMS_OFFSET))(this);
		}

		::System::Boolean ItemIsEquipped(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ITEMISEQUIPPED_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void ChangeItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::miHoYo::HYG::VirtualStackBase* GetStackByGuid(::System::UInt64 BD7A554D391FEF25)
		{
			return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETSTACKBYGUID_OFFSET))(this, BD7A554D391FEF25);
		}

		::System::Void AddItemToStackMultiple(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACKMULTIPLE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void AddCfgIdMapping(::System::UInt32 F6551991E808B202, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDCFGIDMAPPING_OFFSET))(this, F6551991E808B202, BD7A554D391FEF25);
		}

		::Proto::Item* GetItemByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::Proto::Item*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void AddRecordItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDRECORDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void AddItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuids(::Proto::BackPackType BE0344D796253124, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::Proto::BackPackType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMGUIDS_OFFSET))(this, BE0344D796253124, ECBE07B088EA8FC7);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*>* get_CfgIdToStackGuids()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt64>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_CFGIDTOSTACKGUIDS_OFFSET))(this);
		}

		::System::Boolean ItemIsEquipped_1(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ITEMISEQUIPPED_1_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void RemoveCfgIdMapping(::System::UInt32 F6551991E808B202, ::System::UInt64 BD7A554D391FEF25)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVECFGIDMAPPING_OFFSET))(this, F6551991E808B202, BD7A554D391FEF25);
		}

		::System::Void RefreshWarehouseMaxNum(::System::UInt32 A2E096665EB3EF8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REFRESHWAREHOUSEMAXNUM_OFFSET))(this, A2E096665EB3EF8E);
		}

		::System::Int32 GetItemNumByItemFilterList(::HYGProtoTool::ItemFilterList* E2ABAFCAFF9F44F7)
		{
			return ((::System::Int32(*)(::PVOID, ::HYGProtoTool::ItemFilterList*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYITEMFILTERLIST_OFFSET))(this, E2ABAFCAFF9F44F7);
		}

		::System::Void RemoveGiftRecordItem(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVEGIFTRECORDITEM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ChangeRecordItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGERECORDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void AddItemToStack(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACK_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Boolean TryGetValue(::System::UInt64 F22A32D352CEE68A, ::Proto::Item*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::Proto::Item*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_TRYGETVALUE_OFFSET))(this, F22A32D352CEE68A, BFADF3D8BE4A3DE6);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetItemIdsByTag(::System::UInt32 AF861BD530DB4C30, ::System::Boolean EAA728848DE4A7C2)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMIDSBYTAG_OFFSET))(this, AF861BD530DB4C30, EAA728848DE4A7C2);
		}

		::System::Void ChangeItemInStack(::Proto::Item* BFADF3D8BE4A3DE6, ::System::UInt32 B22D6BEF4B634C03)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEITEMINSTACK_OFFSET))(this, BFADF3D8BE4A3DE6, B22D6BEF4B634C03);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetItemGuids_1(::System::UInt32 BE0344D796253124, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMGUIDS_1_OFFSET))(this, BE0344D796253124, ECBE07B088EA8FC7);
		}

		::miHoYo::HYG::VirtualStackBase* GetStackByItemGuid(::System::UInt64 F22A32D352CEE68A)
		{
			return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETSTACKBYITEMGUID_OFFSET))(this, F22A32D352CEE68A);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* get_GiftRecordItems()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_GIFTRECORDITEMS_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_NPCID_OFFSET))(this);
		}

		::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* get_Items()
		{
			return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_ITEMS_OFFSET))(this);
		}

		::System::Void AddItemToStackSingle(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDITEMTOSTACKSINGLE_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::UInt32 get_WarehouseMaxNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_WAREHOUSEMAXNUM_OFFSET))(this);
		}

		::System::UInt32 GetItemNumByTag(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETITEMNUMBYTAG_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Boolean ClothIsEquipped(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_CLOTHISEQUIPPED_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void ChangeGiftRecordItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_CHANGEGIFTRECORDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void RemoveRecordItem(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_REMOVERECORDITEM_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Boolean IsHasItemBuConfigId(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ISHASITEMBUCONFIGID_OFFSET))(this, A798D77589A1327C);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackBase*>* get_StackGuidCache()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt64, ::miHoYo::HYG::VirtualStackBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GET_STACKGUIDCACHE_OFFSET))(this);
		}

		::miHoYo::HYG::VirtualStackBase* GetFirstStackByCfgId(::System::UInt32 F6551991E808B202)
		{
			return ((::miHoYo::HYG::VirtualStackBase*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_GETFIRSTSTACKBYCFGID_OFFSET))(this, F6551991E808B202);
		}

		::System::Void AddGiftRecordItem(::Proto::Item* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_ADDGIFTRECORDITEM_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Int32 CompareItemForSort(::System::UInt64 F137B632F302E4E7, ::System::UInt64 AFB3B1D821D9B9BC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCWAREHOUSEDATA_COMPAREITEMFORSORT_OFFSET))(this, F137B632F302E4E7, AFB3B1D821D9B9BC);
		}
	};
}
