#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define OGHADLMKAIK_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x149FB450)
#define OGHADLMKAIK__CTOR_OFFSET UNITYSDK_OFFSET(0x149FB460)

inline static constexpr unsigned int OGHADLMKAIK_TypeDefinitionIndex = 50683;

class OGHADLMKAIK : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHADLMKAIK__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHADLMKAIK_IJJJJDAOEAE_OFFSET))(this);
	}
};
