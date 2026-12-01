#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class MPDFKFGLILC_GFBIHFLPHLK;

#define LEBBLFHBEDJ_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x808360)
#define LEBBLFHBEDJ_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x808310)
#define LEBBLFHBEDJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x808300)
#define LEBBLFHBEDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x8082D0)

inline static constexpr unsigned int LEBBLFHBEDJ_TypeDefinitionIndex = 94547;

struct alignas(4) LEBBLFHBEDJ
{
	::System::Boolean OFNDBGMGFLN; // 0x10
	::System::Byte _padding0[0x3];
	::System::UInt32 KAIFIGDDGNG; // 0x14
	::System::UInt32 FKJGHGJPAAK; // 0x18

	::System::Void _ctor(::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MPDFKFGLILC_GFBIHFLPHLK*))((::PBYTE)hIl2Cpp + LEBBLFHBEDJ__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void _ctor_1(::System::UInt32 KAIFIGDDGNG, ::System::UInt32 FKJGHGJPAAK, ::System::Boolean OFNDBGMGFLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + LEBBLFHBEDJ__CTOR_1_OFFSET))(this, KAIFIGDDGNG, FKJGHGJPAAK, OFNDBGMGFLN);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBBLFHBEDJ_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEBBLFHBEDJ_JGJAKAFHLCD_OFFSET))(this);
	}
};
