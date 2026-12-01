#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define HBIAGIHJMAF__CTOR_OFFSET UNITYSDK_OFFSET(0x188A40F0)

inline static constexpr unsigned int HBIAGIHJMAF_TypeDefinitionIndex = 85884;

class HBIAGIHJMAF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBIAGIHJMAF__CTOR_OFFSET))(this);
	}
};
