#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/GJANJFEAEGI.h"

#define DFMFIKJOOOA_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F5ECE20)
#define DFMFIKJOOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5ECE70)

inline static constexpr unsigned int DFMFIKJOOOA_TypeDefinitionIndex = 97276;

class DFMFIKJOOOA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFMFIKJOOOA__CTOR_OFFSET))(this);
	}

	::GJANJFEAEGI ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::GJANJFEAEGI(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + DFMFIKJOOOA_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
