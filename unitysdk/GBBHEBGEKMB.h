#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OLGKHGALMGD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBBHEBGEKMB_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x168C51B0)
#define GBBHEBGEKMB_CEJPODDMDCM_OFFSET UNITYSDK_OFFSET(0x168C4F60)
#define GBBHEBGEKMB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x168C4A60)
#define GBBHEBGEKMB_DLHENFGFKIP_OFFSET UNITYSDK_OFFSET(0x168C5070)
#define GBBHEBGEKMB_FPDODPOMKGB_OFFSET UNITYSDK_OFFSET(0x168C5300)
#define GBBHEBGEKMB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x168C52F0)
#define GBBHEBGEKMB_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x168C4E20)
#define GBBHEBGEKMB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x168C4940)
#define GBBHEBGEKMB_NKDLGHGMIJH_OFFSET UNITYSDK_OFFSET(0x168C4B50)
#define GBBHEBGEKMB_NLHGNPDIBMG_OFFSET UNITYSDK_OFFSET(0x168C4800)
#define GBBHEBGEKMB_PBCKLFNKOKH_OFFSET UNITYSDK_OFFSET(0x168C4950)
#define GBBHEBGEKMB__CTOR_OFFSET UNITYSDK_OFFSET(0x168C47F0)

inline static constexpr unsigned int GBBHEBGEKMB_TypeDefinitionIndex = 15558;

class GBBHEBGEKMB : public ::System::Object
{
public:
	::OLGKHGALMGD PCKGGOHFLAO; // 0x10
	::System::String* GEKLIAPHFCC; // 0x20
	::System::String* IPPNFHAGEJK; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* OEAFCKOOIAI; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte IBBLKMJBGBE; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 OFEJJIBFABD; // 0x44
	::System::Int32 OGELCFKONGK; // 0x48
	::System::Int32 APKJBOABPPH; // 0x4C
	::System::Int32 HDBCDEBIHDB; // 0x50
	::System::Int32 CIBMPJGMHNL; // 0x54

	::System::Void _ctor(::OLGKHGALMGD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OLGKHGALMGD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GBBHEBGEKMB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NLHGNPDIBMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_NLHGNPDIBMG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* PBCKLFNKOKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_PBCKLFNKOKH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NKDLGHGMIJH()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_NKDLGHGMIJH_OFFSET))(this);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_KINECFOLAID_OFFSET))(this);
	}

	::System::String* CEJPODDMDCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_CEJPODDMDCM_OFFSET))(this);
	}

	::System::Int32 DLHENFGFKIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_DLHENFGFKIP_OFFSET))(this);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_APKFONILPGN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 FPDODPOMKGB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBHEBGEKMB_FPDODPOMKGB_OFFSET))(this);
	}
};
