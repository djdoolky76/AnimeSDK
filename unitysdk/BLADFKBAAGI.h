#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

#define BLADFKBAAGI_EBDOCPDLBJM_OFFSET UNITYSDK_OFFSET(0x17FE3BE0)
#define BLADFKBAAGI_FMCGBMIDIBE_OFFSET UNITYSDK_OFFSET(0x17FE3C40)
#define BLADFKBAAGI_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x17FE3BB0)
#define BLADFKBAAGI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE3BC0)

inline static constexpr unsigned int BLADFKBAAGI_TypeDefinitionIndex = 94829;

class BLADFKBAAGI : public ::KLAALPHACFG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLADFKBAAGI__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + BLADFKBAAGI_IJJJJDAOEAE_OFFSET))(this);
	}

	::System::Void EBDOCPDLBJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLADFKBAAGI_EBDOCPDLBJM_OFFSET))(this);
	}

	::System::Void FMCGBMIDIBE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLADFKBAAGI_FMCGBMIDIBE_OFFSET))(this);
	}
};
