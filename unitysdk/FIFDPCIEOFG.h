#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class JKKPCJJIEAM;
class MJLBMJLDPHG;
class NKCOEJBLHKO;

#define FIFDPCIEOFG_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x74DC20)
#define FIFDPCIEOFG__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int FIFDPCIEOFG_TypeDefinitionIndex = 84521;

struct alignas(8) FIFDPCIEOFG
{
	::NKCOEJBLHKO* HGHPFJEJNOB; // 0x10

	::System::Void _ctor(::NKCOEJBLHKO* AFICMAGLMAH)
	{
		return ((::System::Void(*)(::PVOID, ::NKCOEJBLHKO*))((::PBYTE)hIl2Cpp + FIFDPCIEOFG__CTOR_OFFSET))(this, AFICMAGLMAH);
	}

	::JKKPCJJIEAM* AOMOFJPKLFK(::MJLBMJLDPHG* GKLLGGAELNG)
	{
		return ((::JKKPCJJIEAM*(*)(::PVOID, ::MJLBMJLDPHG*))((::PBYTE)hIl2Cpp + FIFDPCIEOFG_AOMOFJPKLFK_OFFSET))(this, GKLLGGAELNG);
	}
};
