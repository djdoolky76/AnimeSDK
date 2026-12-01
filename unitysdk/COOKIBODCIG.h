#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKHMIGJOBNC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define COOKIBODCIG_BOKAOMKGLLN_OFFSET UNITYSDK_OFFSET(0x1528FA70)
#define COOKIBODCIG_DJCHOIFCCBK_OFFSET UNITYSDK_OFFSET(0x1528F6A0)
#define COOKIBODCIG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1528FBC0)
#define COOKIBODCIG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1528F930)
#define COOKIBODCIG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1528FBB0)
#define COOKIBODCIG_HLKGKBPEPDL_OFFSET UNITYSDK_OFFSET(0x1528F7E0)
#define COOKIBODCIG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1528F920)
#define COOKIBODCIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1528F690)

inline static constexpr unsigned int COOKIBODCIG_TypeDefinitionIndex = 9239;

class COOKIBODCIG : public ::System::Object
{
public:
	::KKHMIGJOBNC PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BCBJBCHKJMH; // 0x28
	::System::Int32 FACBHDBGABE; // 0x2C
	::System::Int32 MKBOALJNGDB; // 0x30
	::System::Int32 JFJPLOGOHEH; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A

	::System::Void _ctor(::KKHMIGJOBNC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKHMIGJOBNC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + COOKIBODCIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DJCHOIFCCBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_DJCHOIFCCBK_OFFSET))(this);
	}

	::System::Int32 HLKGKBPEPDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_HLKGKBPEPDL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 BOKAOMKGLLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_BOKAOMKGLLN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COOKIBODCIG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COOKIBODCIG_DJOBENINBLG_OFFSET))(this);
	}
};
