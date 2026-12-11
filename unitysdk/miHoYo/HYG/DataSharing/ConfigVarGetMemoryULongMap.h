#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"
#include "unitysdk/miHoYo/HYG/MemoryTypeEnum.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA715C80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA715B20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA715DB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA716330)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA715DA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA715B10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetMemoryULongMap_TypeDefinitionIndex = 25854;

	class ConfigVarGetMemoryULongMap : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* list; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* callerConfigId; // 0x28
		::System::UInt64 memoryKey; // 0x30
		::miHoYo::HYG::MemoryTypeEnum memoryType; // 0x38
		::System::Boolean GetCurrSceneNpcMemory; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMEMORYULONGMAP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
