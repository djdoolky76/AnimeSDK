#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Scripts::Config { class IMiscsItem; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAEEED00)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAEEEDC0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAEEEEA0)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int MiscsConfig_TypeDefinitionIndex = 636;

	class MiscsConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Scripts::Config::IMiscsItem* Cfg; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MISCSCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
