#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JOEBADOAGNC.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define CIIHIHACDGE_OCALHAGIBKN_OFFSET UNITYSDK_OFFSET(0x20C12040)
#define CIIHIHACDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x20C12030)

inline static constexpr unsigned int CIIHIHACDGE_TypeDefinitionIndex = 99182;

class CIIHIHACDGE : public ::LNDMHMPEIBC
{
public:
	::System::Int32 PGLFCCMIOBP; // 0x20
	::System::UInt32 BBGAFPEIOHB; // 0x24
	::System::UInt32 NPEBDKCKMOI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIIHIHACDGE__CTOR_OFFSET))(this);
	}

	::JOEBADOAGNC OCALHAGIBKN()
	{
		return ((::JOEBADOAGNC(*)(::PVOID))((::PBYTE)hIl2Cpp + CIIHIHACDGE_OCALHAGIBKN_OFFSET))(this);
	}
};
