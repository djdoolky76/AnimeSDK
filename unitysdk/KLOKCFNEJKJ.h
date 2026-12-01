#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJIJEOOILCE_MALJLDMPGIK.h"
#include "unitysdk/System/ValueType.h"

#define KLOKCFNEJKJ_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x84C080)
#define KLOKCFNEJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x84C060)

inline static constexpr unsigned int KLOKCFNEJKJ_TypeDefinitionIndex = 42939;

struct alignas(4) KLOKCFNEJKJ
{
	::System::Single IMGCJIOMPPK; // 0x10
	::System::Single IHEALOKNEOP; // 0x14
	::System::Int32 MBHPEFLEBOA; // 0x18
	::System::Boolean JOLKAHCEHJP; // 0x1C
	::System::Byte _padding0[0x3];
	::CJIJEOOILCE_MALJLDMPGIK ENLDPLPEJGG; // 0x20

	::System::Void _ctor(::CJIJEOOILCE_MALJLDMPGIK MBKEHBBLIJA)
	{
		return ((::System::Void(*)(::PVOID, ::CJIJEOOILCE_MALJLDMPGIK))((::PBYTE)hIl2Cpp + KLOKCFNEJKJ__CTOR_OFFSET))(this, MBKEHBBLIJA);
	}

	::System::Void APNOPDLLKKA(::System::Single NBEGCDAHBFN, ::System::Single ECAIAPIMGNM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KLOKCFNEJKJ_APNOPDLLKKA_OFFSET))(this, NBEGCDAHBFN, ECAIAPIMGNM);
	}
};
