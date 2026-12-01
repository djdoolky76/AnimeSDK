#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define CNMDHBKFMMB__CTOR_OFFSET UNITYSDK_OFFSET(0x103F3060)

inline static constexpr unsigned int CNMDHBKFMMB_TypeDefinitionIndex = 45223;

class CNMDHBKFMMB : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNMDHBKFMMB__CTOR_OFFSET))(this);
	}
};
