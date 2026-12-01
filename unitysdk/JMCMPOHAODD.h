#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPDGJENGBHP.h"
#include "unitysdk/System/ValueType.h"

class GPPMNEJFGIG;

#define JMCMPOHAODD__CTOR_OFFSET UNITYSDK_OFFSET(0x8617B0)

inline static constexpr unsigned int JMCMPOHAODD_TypeDefinitionIndex = 89364;

struct alignas(8) JMCMPOHAODD
{
	::System::UInt32 MAIHFMOONFM; // 0x10
	::System::Byte _padding0[0x4];
	::System::UInt64 EJJIHOMJPGC; // 0x18
	::GPPMNEJFGIG* JFNJFFHKKJJ; // 0x20
	::LPDGJENGBHP MHJCJPAOCME; // 0x28

	::System::Void _ctor(::System::UInt32 HJCGMCBJIIM, ::System::UInt64 LKPLLCPOEFH, ::GPPMNEJFGIG* DNDEDPBHDOD, ::LPDGJENGBHP& FMEJGAHPNPM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64, ::GPPMNEJFGIG*, ::LPDGJENGBHP&))((::PBYTE)hIl2Cpp + JMCMPOHAODD__CTOR_OFFSET))(this, HJCGMCBJIIM, LKPLLCPOEFH, DNDEDPBHDOD, FMEJGAHPNPM);
	}
};
