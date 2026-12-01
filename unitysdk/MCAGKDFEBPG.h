#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define MCAGKDFEBPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FD502C0)

inline static constexpr unsigned int MCAGKDFEBPG_TypeDefinitionIndex = 98551;

class MCAGKDFEBPG : public ::MPMMLPLOOAO
{
public:
	::System::UInt64 ELIMFKFDDFM; // 0x10
	::System::UInt64 NNEGKDCFDLJ; // 0x18
	::System::UInt64 FGAGPHLBLPM; // 0x20
	::System::Int32 FNOGMMKNMGJ; // 0x28
	::System::UInt32 NMALLNDDBFB; // 0x2C
	::System::UInt64 DPFNHGDCEHH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCAGKDFEBPG__CTOR_OFFSET))(this);
	}
};
