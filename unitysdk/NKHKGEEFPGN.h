#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLNMMNHDCJL.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NKHKGEEFPGN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D252970)
#define NKHKGEEFPGN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D252A70)
#define NKHKGEEFPGN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D252A60)
#define NKHKGEEFPGN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D252BB0)
#define NKHKGEEFPGN_PPEFOIIEOAE_OFFSET UNITYSDK_OFFSET(0x1D252BC0)
#define NKHKGEEFPGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D252960)

inline static constexpr unsigned int NKHKGEEFPGN_TypeDefinitionIndex = 12568;

class NKHKGEEFPGN : public ::System::Object
{
public:
	::PLNMMNHDCJL PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Int32 NOCIMEODCEP; // 0x30

	::System::Void _ctor(::PLNMMNHDCJL PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLNMMNHDCJL, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NKHKGEEFPGN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHKGEEFPGN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NKHKGEEFPGN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHKGEEFPGN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHKGEEFPGN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 PPEFOIIEOAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKHKGEEFPGN_PPEFOIIEOAE_OFFSET))(this);
	}
};
