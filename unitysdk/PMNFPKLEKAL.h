#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

#define PMNFPKLEKAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1804ACF0)

inline static constexpr unsigned int PMNFPKLEKAL_TypeDefinitionIndex = 78752;

class PMNFPKLEKAL : public ::NDJOJFEBDBM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMNFPKLEKAL__CTOR_OFFSET))(this);
	}
};
