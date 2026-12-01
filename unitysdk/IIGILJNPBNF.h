#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define IIGILJNPBNF__CTOR_OFFSET UNITYSDK_OFFSET(0x1659C660)

inline static constexpr unsigned int IIGILJNPBNF_TypeDefinitionIndex = 95609;

class IIGILJNPBNF : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGILJNPBNF__CTOR_OFFSET))(this);
	}
};
