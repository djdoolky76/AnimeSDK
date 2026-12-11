#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABB3940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xABB3780)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64__CTOR_OFFSET UNITYSDK_OFFSET(0xABB3B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABB3A50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetWatcherUInt64_TypeDefinitionIndex = 4419;

	class ConfigVarGetWatcherUInt64 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::miHoYo::HYG::WatcherKey key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWATCHERUINT64___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
