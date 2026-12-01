#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class MDCBEEEMEFL;

#define HPCDEGPPFGO_EOAEAOOFJLL_OFFSET UNITYSDK_OFFSET(0x390A20)
#define HPCDEGPPFGO_EONPDOLIEIH_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define HPCDEGPPFGO_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x394CA0)
#define HPCDEGPPFGO_KMIFFGPACLN_OFFSET UNITYSDK_OFFSET(0x405B90)
#define HPCDEGPPFGO__CTOR_OFFSET UNITYSDK_OFFSET(0x85EF70)

inline static constexpr unsigned int HPCDEGPPFGO_TypeDefinitionIndex = 50170;

struct alignas(8) HPCDEGPPFGO
{
	::MDCBEEEMEFL* _KLOLDLFBBIM_k__BackingField; // 0x10
	::System::Boolean _CFNFKDKJGEI_k__BackingField; // 0x18
	::System::Byte _padding0[0x3];
	::System::UInt32 _OPEDJMOKPCD_k__BackingField; // 0x1C

	::System::Void _ctor(::MDCBEEEMEFL* PNMLFOHMILP)
	{
		return ((::System::Void(*)(::PVOID, ::MDCBEEEMEFL*))((::PBYTE)hIl2Cpp + HPCDEGPPFGO__CTOR_OFFSET))(this, PNMLFOHMILP);
	}

	::MDCBEEEMEFL* EONPDOLIEIH()
	{
		return ((::MDCBEEEMEFL*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDEGPPFGO_EONPDOLIEIH_OFFSET))(this);
	}

	::System::UInt32 HMDEJPBEHFP()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDEGPPFGO_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Boolean EOAEAOOFJLL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDEGPPFGO_EOAEAOOFJLL_OFFSET))(this);
	}

	::System::Boolean KMIFFGPACLN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HPCDEGPPFGO_KMIFFGPACLN_OFFSET))(this);
	}
};
