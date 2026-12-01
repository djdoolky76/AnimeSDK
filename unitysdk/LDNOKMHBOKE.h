#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMLCBOMNCIH.h"
#include "unitysdk/AFJOJOICIBH.h"
#include "unitysdk/DPNLPKILMJM.h"

#define LDNOKMHBOKE_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F47C8D0)
#define LDNOKMHBOKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F46C810)

inline static constexpr unsigned int LDNOKMHBOKE_TypeDefinitionIndex = 97435;

class LDNOKMHBOKE
{
public:
	::FMLCBOMNCIH KPLOOCCLEPP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDNOKMHBOKE__CTOR_OFFSET))(this);
	}

	::AFJOJOICIBH ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::AFJOJOICIBH(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + LDNOKMHBOKE_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
