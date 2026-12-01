#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJEKJCJJHEK.h"
#include "unitysdk/System/ValueType.h"

class BCACPHNIMEF;
class MJLBMJLDPHG;

#define APIPAMLPFJG_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x7C33E0)
#define APIPAMLPFJG__CTOR_OFFSET UNITYSDK_OFFSET(0x7C33B0)

inline static constexpr unsigned int APIPAMLPFJG_TypeDefinitionIndex = 91095;

struct alignas(4) APIPAMLPFJG
{
	::CJEKJCJJHEK OGNHBBKBOOH; // 0x10

	::System::Void _ctor(::BCACPHNIMEF* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::BCACPHNIMEF*))((::PBYTE)hIl2Cpp + APIPAMLPFJG__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::MJLBMJLDPHG* AOMOFJPKLFK()
	{
		return ((::MJLBMJLDPHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + APIPAMLPFJG_AOMOFJPKLFK_OFFSET))(this);
	}
};
