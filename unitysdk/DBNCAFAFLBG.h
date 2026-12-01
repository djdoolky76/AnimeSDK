#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/GJANJFEAEGI.h"

#define DBNCAFAFLBG_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1FC901F0)
#define DBNCAFAFLBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC90240)

inline static constexpr unsigned int DBNCAFAFLBG_TypeDefinitionIndex = 97936;

class DBNCAFAFLBG
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNCAFAFLBG__CTOR_OFFSET))(this);
	}

	::GJANJFEAEGI ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::GJANJFEAEGI(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + DBNCAFAFLBG_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
