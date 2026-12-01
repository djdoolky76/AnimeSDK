#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define FDOENABCFHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C7610)

inline static constexpr unsigned int FDOENABCFHN_TypeDefinitionIndex = 97520;

class FDOENABCFHN : public ::MHBPLIIMEOP
{
public:
	::System::Single PNCEGKABOOO; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 ALLBLOBOLAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDOENABCFHN__CTOR_OFFSET))(this);
	}
};
