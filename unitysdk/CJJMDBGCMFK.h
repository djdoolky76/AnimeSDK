#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/GJANJFEAEGI.h"

#define CJJMDBGCMFK_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F5ECCA0)
#define CJJMDBGCMFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5ECCF0)

inline static constexpr unsigned int CJJMDBGCMFK_TypeDefinitionIndex = 97905;

class CJJMDBGCMFK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJJMDBGCMFK__CTOR_OFFSET))(this);
	}

	::GJANJFEAEGI ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::GJANJFEAEGI(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + CJJMDBGCMFK_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
