#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define JEAELHGCPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x21009EE0)

inline static constexpr unsigned int JEAELHGCPPN_TypeDefinitionIndex = 99121;

class JEAELHGCPPN : public ::LNDMHMPEIBC
{
public:
	::System::UInt32 HJCGMCBJIIM; // 0x20
	::System::Single NOIBMFMJHLC; // 0x24
	::System::Int32 LOGLKAEPNIM; // 0x28
	::System::UInt32 LODGKPNOLLI; // 0x2C
	::System::Single CLNKAKKJGIA; // 0x30
	::System::Single HIMMKKMFJGD; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAELHGCPPN__CTOR_OFFSET))(this);
	}
};
