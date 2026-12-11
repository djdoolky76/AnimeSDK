#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseDataSource.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseItemOwner.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8905460)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8905660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8905810)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x8905C90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8905450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8905650)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarFilterNpcWarehouseItemCfgIds_TypeDefinitionIndex = 19710;

	class ConfigVarFilterNpcWarehouseItemCfgIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _day1; // 0x20
		::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>* _sourceIds; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _day2; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x38
		::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseItemOwner _ownerType; // 0x40
		::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseDataSource _dataSource; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARFILTERNPCWAREHOUSEITEMCFGIDS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
