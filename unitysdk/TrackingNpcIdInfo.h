#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define TRACKINGNPCIDINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBCA4320)
#define TRACKINGNPCIDINFO_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0xBCA4270)
#define TRACKINGNPCIDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA4400)

inline static constexpr unsigned int TrackingNpcIdInfo_TypeDefinitionIndex = 10404;

class TrackingNpcIdInfo : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::ConfigVarContext* configVarContext; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGNPCIDINFO__CTOR_OFFSET))(this);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + TRACKINGNPCIDINFO_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGNPCIDINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
