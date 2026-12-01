#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define IFKNEIIOGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1E824F80)

inline static constexpr unsigned int IFKNEIIOGNC_TypeDefinitionIndex = 97195;

class IFKNEIIOGNC : public ::MHBPLIIMEOP
{
public:
	::System::Single EIJPINGEEGH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFKNEIIOGNC__CTOR_OFFSET))(this);
	}
};
