#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGFCPHAEKCD.h"

#define OJHLMLIPCJE_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x15902710)
#define OJHLMLIPCJE_GJIDJDKKDJE_OFFSET UNITYSDK_OFFSET(0x15902660)
#define OJHLMLIPCJE_JNBPOOJOKLJ_OFFSET UNITYSDK_OFFSET(0x15902700)
#define OJHLMLIPCJE_NAAKGDGDAJN_OFFSET UNITYSDK_OFFSET(0x159024A0)
#define OJHLMLIPCJE_NBMOMEFKKBC_OFFSET UNITYSDK_OFFSET(0x159026B0)
#define OJHLMLIPCJE__CCTOR_OFFSET UNITYSDK_OFFSET(0x15902410)
#define OJHLMLIPCJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15902490)

inline static constexpr unsigned int OJHLMLIPCJE_TypeDefinitionIndex = 59655;

class OJHLMLIPCJE : public ::CGFCPHAEKCD
{
public:
	::System::Int32 _KMFMGGENDIO_k__BackingField; // 0x28

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OJHLMLIPCJE__CCTOR_OFFSET))();
	}

	::System::Void _ctor(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJHLMLIPCJE__CTOR_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Void NAAKGDGDAJN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJHLMLIPCJE_NAAKGDGDAJN_OFFSET))(this);
	}

	::System::Void GJIDJDKKDJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJHLMLIPCJE_GJIDJDKKDJE_OFFSET))(this);
	}

	::System::Void NBMOMEFKKBC(::System::Int32 CHFGNCBBFPF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJHLMLIPCJE_NBMOMEFKKBC_OFFSET))(this, CHFGNCBBFPF);
	}

	::System::Void JNBPOOJOKLJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OJHLMLIPCJE_JNBPOOJOKLJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJHLMLIPCJE_BFNCIKBAHGH_OFFSET))(this);
	}
};
