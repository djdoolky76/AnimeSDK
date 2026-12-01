#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NKOIGIHDDFC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ALPBLJLJHHI_AOFMECNNEDP_OFFSET UNITYSDK_OFFSET(0x19010F40)
#define ALPBLJLJHHI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x19010E50)
#define ALPBLJLJHHI_GILKCDHOGIF_OFFSET UNITYSDK_OFFSET(0x19011080)
#define ALPBLJLJHHI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190111C0)
#define ALPBLJLJHHI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19010E40)
#define ALPBLJLJHHI__CTOR_OFFSET UNITYSDK_OFFSET(0x19010E30)

inline static constexpr unsigned int ALPBLJLJHHI_TypeDefinitionIndex = 15006;

class ALPBLJLJHHI : public ::System::Object
{
public:
	::NKOIGIHDDFC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 LEAGPBLBFHI; // 0x28
	::System::Int32 HKGEFHLCBND; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::NKOIGIHDDFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NKOIGIHDDFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALPBLJLJHHI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBLJLJHHI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBLJLJHHI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 AOFMECNNEDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBLJLJHHI_AOFMECNNEDP_OFFSET))(this);
	}

	::System::Int32 GILKCDHOGIF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALPBLJLJHHI_GILKCDHOGIF_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALPBLJLJHHI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
