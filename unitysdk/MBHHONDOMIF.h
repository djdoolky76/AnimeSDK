#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MBHHONDOMIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFE8160)

inline static constexpr unsigned int MBHHONDOMIF_TypeDefinitionIndex = 58432;

class MBHHONDOMIF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBHHONDOMIF__CTOR_OFFSET))(this);
	}
};
