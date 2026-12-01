#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BONGIMLHJBN.h"
#include "unitysdk/OMAIEFPDEAP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICGEECOBJII_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16372550)
#define ICGEECOBJII_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16372640)
#define ICGEECOBJII_GNBCALKKMPF_OFFSET UNITYSDK_OFFSET(0x16372240)
#define ICGEECOBJII_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16372230)
#define ICGEECOBJII_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16372540)
#define ICGEECOBJII__CTOR_OFFSET UNITYSDK_OFFSET(0x16372220)

inline static constexpr unsigned int ICGEECOBJII_TypeDefinitionIndex = 16693;

class ICGEECOBJII : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* HKKNILJCEHB; // 0x10
	::System::Collections::Generic::List_1<::OMAIEFPDEAP>* FPHHGINIJHO; // 0x18
	::BONGIMLHJBN PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* HNFKHCDBJJO; // 0x30
	::System::Collections::Generic::List_1<::System::Int32>* LDMLGAEOICK; // 0x38
	::System::String* BPDALLECGLK; // 0x40
	::System::String* GMOHPKAGAGL; // 0x48
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x50
	::System::Collections::Generic::List_1<::System::Int32>* MLNGPCHEJKP; // 0x58
	::System::Int32 MKBOALJNGDB; // 0x60
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x64
	::System::Byte IBBLKMJBGBE; // 0x65
	::System::Byte NALJFKDIGOE; // 0x66
	::System::Byte FAENICJPIJI; // 0x67
	::System::Int32 GMKDLEHIEBL; // 0x68

	::System::Void _ctor(::BONGIMLHJBN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BONGIMLHJBN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ICGEECOBJII__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ICGEECOBJII_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::OMAIEFPDEAP>* GNBCALKKMPF()
	{
		return ((::System::Collections::Generic::List_1<::OMAIEFPDEAP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGEECOBJII_GNBCALKKMPF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGEECOBJII_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGEECOBJII_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICGEECOBJII_GCBPCEEKCKB_OFFSET))(this);
	}
};
