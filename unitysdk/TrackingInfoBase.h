#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define TRACKINGINFOBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89D8470)
#define TRACKINGINFOBASE_SETCONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x89D83C0)
#define TRACKINGINFOBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x89D8550)

inline static constexpr unsigned int TrackingInfoBase_TypeDefinitionIndex = 20106;

class TrackingInfoBase : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::ConfigVarContext* configVarContext; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TRACKINGINFOBASE__CTOR_OFFSET))(this);
	}

	::System::Void SetConfigVarContext(::miHoYo::HYG::DataSharing::ConfigVarContext* F47F775984A7CB0B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + TRACKINGINFOBASE_SETCONFIGVARCONTEXT_OFFSET))(this, F47F775984A7CB0B);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + TRACKINGINFOBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
