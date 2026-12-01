#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define MNPHGGMFAOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1084BCB0)

inline static constexpr unsigned int MNPHGGMFAOA_TypeDefinitionIndex = 82574;

class MNPHGGMFAOA : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNPHGGMFAOA__CTOR_OFFSET))(this);
	}
};
