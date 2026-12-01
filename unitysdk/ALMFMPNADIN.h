#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define ALMFMPNADIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE888D0)

inline static constexpr unsigned int ALMFMPNADIN_TypeDefinitionIndex = 85327;

class ALMFMPNADIN : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALMFMPNADIN__CTOR_OFFSET))(this);
	}
};
