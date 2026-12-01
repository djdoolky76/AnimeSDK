#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOJDEAJPNKC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NPDDFMDOLDD_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x1D25A610)
#define NPDDFMDOLDD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D25A3D0)
#define NPDDFMDOLDD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x1D25A290)
#define NPDDFMDOLDD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D25A4D0)
#define NPDDFMDOLDD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D25A4C0)
#define NPDDFMDOLDD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D259FB0)
#define NPDDFMDOLDD_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x1D259FC0)
#define NPDDFMDOLDD__CTOR_OFFSET UNITYSDK_OFFSET(0x1D259FA0)

inline static constexpr unsigned int NPDDFMDOLDD_TypeDefinitionIndex = 14990;

class NPDDFMDOLDD : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* ANENKFGMLKM; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* NIJCCMLOJGD; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::FOJDEAJPNKC PCKGGOHFLAO; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Byte IBBLKMJBGBE; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 OCILPNBPPGP; // 0x40

	::System::Void _ctor(::FOJDEAJPNKC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FOJDEAJPNKC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NPDDFMDOLDD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPKKDJFEAPD()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* CMMFHDFDFJG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPDDFMDOLDD_CMMFHDFDFJG_OFFSET))(this);
	}
};
