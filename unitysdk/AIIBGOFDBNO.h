#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define AIIBGOFDBNO_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x1517CAE0)
#define AIIBGOFDBNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1517CAF0)

inline static constexpr unsigned int AIIBGOFDBNO_TypeDefinitionIndex = 91346;

class AIIBGOFDBNO : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIBGOFDBNO__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIBGOFDBNO_IJJJJDAOEAE_OFFSET))(this);
	}
};
