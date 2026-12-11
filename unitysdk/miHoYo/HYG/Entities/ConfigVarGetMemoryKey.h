#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD5D550)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBD5D4A0)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY__CTOR_OFFSET UNITYSDK_OFFSET(0xBD5D490)
#define MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBD5D630)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ConfigVarGetMemoryKey_TypeDefinitionIndex = 10634;

	class ConfigVarGetMemoryKey : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::UInt64 key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CONFIGVARGETMEMORYKEY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
