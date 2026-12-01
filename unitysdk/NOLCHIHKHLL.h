#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define NOLCHIHKHLL_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0xC918F80)
#define NOLCHIHKHLL__CTOR_OFFSET UNITYSDK_OFFSET(0xC918F90)

inline static constexpr unsigned int NOLCHIHKHLL_TypeDefinitionIndex = 80357;

class NOLCHIHKHLL : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLCHIHKHLL__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + NOLCHIHKHLL_IJJJJDAOEAE_OFFSET))(this);
	}
};
