#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define FOIAMCPJEDP__CTOR_OFFSET UNITYSDK_OFFSET(0x13880240)

inline static constexpr unsigned int FOIAMCPJEDP_TypeDefinitionIndex = 54751;

class FOIAMCPJEDP : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOIAMCPJEDP__CTOR_OFFSET))(this);
	}
};
