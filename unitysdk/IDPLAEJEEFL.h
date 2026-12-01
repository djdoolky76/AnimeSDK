#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/APIPAMLPFJG.h"

class FJOHGCKLCLN;

#define IDPLAEJEEFL_ADOGEGLJHIP_OFFSET UNITYSDK_OFFSET(0x780660)
#define IDPLAEJEEFL__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int IDPLAEJEEFL_TypeDefinitionIndex = 70314;

struct alignas(8) IDPLAEJEEFL
{
	::FJOHGCKLCLN* KLIOIDLMBPF; // 0x10

	::System::Void _ctor(::FJOHGCKLCLN* HGNGDLKIJKH)
	{
		return ((::System::Void(*)(::PVOID, ::FJOHGCKLCLN*))((::PBYTE)hIl2Cpp + IDPLAEJEEFL__CTOR_OFFSET))(this, HGNGDLKIJKH);
	}

	::System::Void ADOGEGLJHIP(::APIPAMLPFJG& KENLPGCAIPB)
	{
		return ((::System::Void(*)(::PVOID, ::APIPAMLPFJG&))((::PBYTE)hIl2Cpp + IDPLAEJEEFL_ADOGEGLJHIP_OFFSET))(this, KENLPGCAIPB);
	}
};
