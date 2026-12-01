#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDGDPENIJKK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LDBKJMMGJDD_ABJIOJGLLLK_OFFSET UNITYSDK_OFFSET(0x18260660)
#define LDBKJMMGJDD_DAGMBDGMOFO_OFFSET UNITYSDK_OFFSET(0x18239110)
#define LDBKJMMGJDD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x182607B0)
#define LDBKJMMGJDD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x182607A0)
#define LDBKJMMGJDD_JOHGNMOCPGO_OFFSET UNITYSDK_OFFSET(0x18239250)
#define LDBKJMMGJDD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18260650)
#define LDBKJMMGJDD__CTOR_OFFSET UNITYSDK_OFFSET(0x18260640)

inline static constexpr unsigned int LDBKJMMGJDD_TypeDefinitionIndex = 17382;

class LDBKJMMGJDD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::CDGDPENIJKK PCKGGOHFLAO; // 0x18
	::System::Int32 GNKAMCDLMPN; // 0x28
	::System::Int32 CBCFBEKKKCH; // 0x2C
	::System::Int32 OKBMLNAHAHD; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::CDGDPENIJKK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CDGDPENIJKK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDBKJMMGJDD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JOHGNMOCPGO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_JOHGNMOCPGO_OFFSET))(this);
	}

	::System::Int32 DAGMBDGMOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_DAGMBDGMOFO_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 ABJIOJGLLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_ABJIOJGLLLK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDBKJMMGJDD_DJOBENINBLG_OFFSET))(this);
	}
};
