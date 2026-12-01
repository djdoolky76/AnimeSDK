#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define GCKAPPIKLIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0FD50)

inline static constexpr unsigned int GCKAPPIKLIG_TypeDefinitionIndex = 77984;

class GCKAPPIKLIG : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCKAPPIKLIG__CTOR_OFFSET))(this);
	}
};
