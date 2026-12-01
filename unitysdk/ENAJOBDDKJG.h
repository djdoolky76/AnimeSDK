#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MLAAIBELOLK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ENAJOBDDKJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x174F3500)
#define ENAJOBDDKJG_EICNIBFJENB_OFFSET UNITYSDK_OFFSET(0x174F33C0)
#define ENAJOBDDKJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x174F33A0)
#define ENAJOBDDKJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x174F33B0)
#define ENAJOBDDKJG__CTOR_OFFSET UNITYSDK_OFFSET(0x174F3390)

inline static constexpr unsigned int ENAJOBDDKJG_TypeDefinitionIndex = 14233;

class ENAJOBDDKJG : public ::System::Object
{
public:
	::MLAAIBELOLK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 BBGHACMNBOK; // 0x2C

	::System::Void _ctor(::MLAAIBELOLK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLAAIBELOLK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENAJOBDDKJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENAJOBDDKJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAJOBDDKJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 EICNIBFJENB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAJOBDDKJG_EICNIBFJENB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENAJOBDDKJG_DJOBENINBLG_OFFSET))(this);
	}
};
