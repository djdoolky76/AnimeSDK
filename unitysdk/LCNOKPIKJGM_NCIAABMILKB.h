#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class LCNOKPIKJGM;

#define LCNOKPIKJGM_NCIAABMILKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x84C6A0)
#define LCNOKPIKJGM_NCIAABMILKB__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int LCNOKPIKJGM_NCIAABMILKB_TypeDefinitionIndex = 62900;

struct alignas(8) LCNOKPIKJGM_NCIAABMILKB
{
	::LCNOKPIKJGM* CKBOMHMGDEE; // 0x10

	::System::Void _ctor(::LCNOKPIKJGM* IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::LCNOKPIKJGM*))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_NCIAABMILKB__CTOR_OFFSET))(this, IPLFPALKGGO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCNOKPIKJGM_NCIAABMILKB_DISPOSE_OFFSET))(this);
	}
};
