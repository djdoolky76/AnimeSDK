#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMPKCIDILPK.h"
#include "unitysdk/System/ValueType.h"

class BDAAJLIICMM;

#define BNICNGNJDCF_EIFBGFHKCOP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6BF950)
#define BNICNGNJDCF_EIFBGFHKCOP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF820)

inline static constexpr unsigned int BNICNGNJDCF_EIFBGFHKCOP_TypeDefinitionIndex = 76809;

struct alignas(8) BNICNGNJDCF_EIFBGFHKCOP
{
	::BDAAJLIICMM* OMMACOFBEGI; // 0x10
	::CMPKCIDILPK JLGBCJNCIEM; // 0x18

	::System::Void _ctor(::BDAAJLIICMM* HFPALBLPPOO, ::CMPKCIDILPK& KONECGGDAJA)
	{
		return ((::System::Void(*)(::PVOID, ::BDAAJLIICMM*, ::CMPKCIDILPK&))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EIFBGFHKCOP__CTOR_OFFSET))(this, HFPALBLPPOO, KONECGGDAJA);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNICNGNJDCF_EIFBGFHKCOP_DISPOSE_OFFSET))(this);
	}
};
