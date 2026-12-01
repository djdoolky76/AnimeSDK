#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define NFPOIIPLOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB90240)

inline static constexpr unsigned int NFPOIIPLOHF_TypeDefinitionIndex = 98009;

class NFPOIIPLOHF : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::Single BGBHEDGNODB; // 0x24
	::System::Single LMGDCGEDFGJ; // 0x28
	::System::Int32 GFCKMLCODHL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPOIIPLOHF__CTOR_OFFSET))(this);
	}
};
