#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define JUMPCFG_JUMPSOURCEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D63C50)
#define JUMPCFG_JUMPSOURCEENTRY_ISCONDITIONPASS_OFFSET UNITYSDK_OFFSET(0x8D63B50)
#define JUMPCFG_JUMPSOURCEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x8D63D50)

inline static constexpr unsigned int JumpCfg_JumpSourceEntry_TypeDefinitionIndex = 21168;

class JumpCfg_JumpSourceEntry : public ::System::Object
{
public:
	::System::UInt32 sourceCfgId; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* showCondition; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JUMPCFG_JUMPSOURCEENTRY__CTOR_OFFSET))(this);
	}

	::System::Boolean IsConditionPass()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JUMPCFG_JUMPSOURCEENTRY_ISCONDITIONPASS_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + JUMPCFG_JUMPSOURCEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
