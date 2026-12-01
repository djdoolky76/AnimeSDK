#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANDNEIAHLAJ.h"
#include "unitysdk/DPNLPKILMJM.h"

#define INNJMCNFPCP_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1FA033D0)
#define INNJMCNFPCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA033C0)

inline static constexpr unsigned int INNJMCNFPCP_TypeDefinitionIndex = 97551;

class INNJMCNFPCP
{
public:
	::System::Boolean IFKLAMPDINK; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INNJMCNFPCP__CTOR_OFFSET))(this);
	}

	::ANDNEIAHLAJ ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::ANDNEIAHLAJ(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + INNJMCNFPCP_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
