#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PDGGICDIPLG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ENMGJIPMCFA_CDFDLDILHIN_OFFSET UNITYSDK_OFFSET(0x190CD560)
#define ENMGJIPMCFA_DGJCDIMLPDM_OFFSET UNITYSDK_OFFSET(0x190CD1B0)
#define ENMGJIPMCFA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x190CD0C0)
#define ENMGJIPMCFA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x190CCF70)
#define ENMGJIPMCFA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x190CCF60)
#define ENMGJIPMCFA_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x190CCF80)
#define ENMGJIPMCFA_ONLCFPDKGGI_OFFSET UNITYSDK_OFFSET(0x190CD400)
#define ENMGJIPMCFA_OPFFPHJOPGM_OFFSET UNITYSDK_OFFSET(0x190CD2C0)
#define ENMGJIPMCFA_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x190CD6A0)
#define ENMGJIPMCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x190CCF50)

inline static constexpr unsigned int ENMGJIPMCFA_TypeDefinitionIndex = 12296;

class ENMGJIPMCFA : public ::System::Object
{
public:
	::System::String* FDHOIFDLFGN; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PDGGICDIPLG PCKGGOHFLAO; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* MMJIHOIGDLE; // 0x30
	::System::Int32 OCJDNDICHLN; // 0x38
	::System::Int32 LOCBEJAOPIE; // 0x3C
	::System::Int32 KHEKFMFIJGO; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x44
	::System::Boolean EBGPFLKMIFO; // 0x45
	::System::Byte FAENICJPIJI; // 0x46
	::System::Byte IBBLKMJBGBE; // 0x47
	::System::Int32 CCGMIDLGDME; // 0x48

	::System::Void _ctor(::PDGGICDIPLG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PDGGICDIPLG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ENMGJIPMCFA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* DGJCDIMLPDM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_DGJCDIMLPDM_OFFSET))(this);
	}

	::System::Int32 OPFFPHJOPGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_OPFFPHJOPGM_OFFSET))(this);
	}

	::System::Boolean ONLCFPDKGGI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_ONLCFPDKGGI_OFFSET))(this);
	}

	::System::Int32 CDFDLDILHIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_CDFDLDILHIN_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENMGJIPMCFA_PHLGLDBDAEB_OFFSET))(this);
	}
};
