#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NINACMGKCBE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NLAAEGCOHBG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1F7230B0)
#define NLAAEGCOHBG_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1F722CF0)
#define NLAAEGCOHBG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1F722E30)
#define NLAAEGCOHBG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1F7231A0)
#define NLAAEGCOHBG_HHFMGEOMKKG_OFFSET UNITYSDK_OFFSET(0x1F722F70)
#define NLAAEGCOHBG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1F7231B0)
#define NLAAEGCOHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x1F722CE0)

inline static constexpr unsigned int NLAAEGCOHBG_TypeDefinitionIndex = 16967;

class NLAAEGCOHBG : public ::System::Object
{
public:
	::NINACMGKCBE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 LMKMJBAGCCH; // 0x30
	::System::Int32 DBHABABGDNG; // 0x34

	::System::Void _ctor(::NINACMGKCBE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NINACMGKCBE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NLAAEGCOHBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 HHFMGEOMKKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_HHFMGEOMKKG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLAAEGCOHBG_LHFANFEPJHL_OFFSET))(this);
	}
};
