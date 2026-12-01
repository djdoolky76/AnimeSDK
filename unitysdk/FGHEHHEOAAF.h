#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FGHEHHEOAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x17345260)

inline static constexpr unsigned int FGHEHHEOAAF_TypeDefinitionIndex = 77334;

class FGHEHHEOAAF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGHEHHEOAAF__CTOR_OFFSET))(this);
	}
};
