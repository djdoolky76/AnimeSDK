#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGCNLAPGCAN.h"

#define FJCMNGGAHHP__CTOR_OFFSET UNITYSDK_OFFSET(0x134A67A0)

inline static constexpr unsigned int FJCMNGGAHHP_TypeDefinitionIndex = 42690;

class FJCMNGGAHHP : public ::EGCNLAPGCAN
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCMNGGAHHP__CTOR_OFFSET))(this);
	}
};
