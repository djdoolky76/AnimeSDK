#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNDMHMPEIBC.h"

#define MHBPLIIMEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25230)

inline static constexpr unsigned int MHBPLIIMEOP_TypeDefinitionIndex = 97921;

class MHBPLIIMEOP : public ::LNDMHMPEIBC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHBPLIIMEOP__CTOR_OFFSET))(this);
	}
};
