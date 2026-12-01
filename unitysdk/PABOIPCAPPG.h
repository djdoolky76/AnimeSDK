#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define PABOIPCAPPG_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x17A4F800)
#define PABOIPCAPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x17A4F810)

inline static constexpr unsigned int PABOIPCAPPG_TypeDefinitionIndex = 56378;

class PABOIPCAPPG : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PABOIPCAPPG__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + PABOIPCAPPG_IJJJJDAOEAE_OFFSET))(this);
	}
};
