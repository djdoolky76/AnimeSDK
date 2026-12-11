#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseSourceType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5D2740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5D25D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5D28D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D25C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5D2C50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5D2C60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcWarehouseItemGuidByTags_TypeDefinitionIndex = 8103;

	class ConfigVarGetNpcWarehouseItemGuidByTags : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _isDeduplication; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* _npcId; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _tags; // 0x30
		::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseSourceType _sourceType; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCWAREHOUSEITEMGUIDBYTAGS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
