#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/GJANJFEAEGI.h"

#define NBDAAMHEJFL_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F8DE680)
#define NBDAAMHEJFL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8C7FB0)

inline static constexpr unsigned int NBDAAMHEJFL_TypeDefinitionIndex = 97743;

class NBDAAMHEJFL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBDAAMHEJFL__CTOR_OFFSET))(this);
	}

	::GJANJFEAEGI ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::GJANJFEAEGI(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + NBDAAMHEJFL_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
