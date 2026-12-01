#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GKMDNEFCPIN;

#define OGBEGJDPEFG_OKAAIGCCLFI_NEILLILGPLF_OFFSET UNITYSDK_OFFSET(0x7C4BC0)
#define OGBEGJDPEFG_OKAAIGCCLFI__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4B70)

inline static constexpr unsigned int OGBEGJDPEFG_OKAAIGCCLFI_TypeDefinitionIndex = 93995;

struct alignas(4) OGBEGJDPEFG_OKAAIGCCLFI
{
	::System::Double NJPLEHPCIOK; // 0x10
	::System::Double DODFHLEMOAM; // 0x18
	::System::Single KKLBODFJHNL; // 0x20
	::System::Single CNCMGHAFPJH; // 0x24

	::System::Void _ctor(::GKMDNEFCPIN* GPNGAJHEPEC)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + OGBEGJDPEFG_OKAAIGCCLFI__CTOR_OFFSET))(this, GPNGAJHEPEC);
	}

	::System::Void NEILLILGPLF(::GKMDNEFCPIN* GPNGAJHEPEC)
	{
		return ((::System::Void(*)(::PVOID, ::GKMDNEFCPIN*))((::PBYTE)hIl2Cpp + OGBEGJDPEFG_OKAAIGCCLFI_NEILLILGPLF_OFFSET))(this, GPNGAJHEPEC);
	}
};
