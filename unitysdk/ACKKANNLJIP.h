#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define ACKKANNLJIP__CTOR_OFFSET UNITYSDK_OFFSET(0x200B37C0)

inline static constexpr unsigned int ACKKANNLJIP_TypeDefinitionIndex = 98659;

class ACKKANNLJIP : public ::LNDMHMPEIBC
{
public:
	::System::Single CLNKAKKJGIA; // 0x20
	::System::Single NOIBMFMJHLC; // 0x24
	::System::Boolean PPBNEEPGELB; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 KNHCKLPPDGE; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACKKANNLJIP__CTOR_OFFSET))(this);
	}
};
