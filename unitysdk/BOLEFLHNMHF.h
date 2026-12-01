#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define BOLEFLHNMHF_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x115071D0)
#define BOLEFLHNMHF__CTOR_OFFSET UNITYSDK_OFFSET(0x115071E0)

inline static constexpr unsigned int BOLEFLHNMHF_TypeDefinitionIndex = 47849;

class BOLEFLHNMHF : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLEFLHNMHF__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLEFLHNMHF_IJJJJDAOEAE_OFFSET))(this);
	}
};
