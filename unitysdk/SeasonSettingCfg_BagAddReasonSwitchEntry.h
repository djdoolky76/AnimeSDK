#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define SEASONSETTINGCFG_BAGADDREASONSWITCHENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCDBF790)
#define SEASONSETTINGCFG_BAGADDREASONSWITCHENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCDBEE00)

inline static constexpr unsigned int SeasonSettingCfg_BagAddReasonSwitchEntry_TypeDefinitionIndex = 16281;

class SeasonSettingCfg_BagAddReasonSwitchEntry : public ::System::Object
{
public:
	::Proto::BagAdd_Reason reason; // 0x10
	::System::Boolean enabled; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_BAGADDREASONSWITCHENTRY__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SEASONSETTINGCFG_BAGADDREASONSWITCHENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
