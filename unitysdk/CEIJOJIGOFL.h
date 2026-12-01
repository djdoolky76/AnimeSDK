#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABICODLCNHC.h"

#define CEIJOJIGOFL__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4D7F0)

inline static constexpr unsigned int CEIJOJIGOFL_TypeDefinitionIndex = 60273;

class CEIJOJIGOFL : public ::ABICODLCNHC
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEIJOJIGOFL__CTOR_OFFSET))(this);
	}
};
