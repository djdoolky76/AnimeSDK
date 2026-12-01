#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDDPEMIHNEB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define ACLFCHDBOJG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16CCD870)
#define ACLFCHDBOJG_DLBGGOECLFP_OFFSET UNITYSDK_OFFSET(0x16CCDBA0)
#define ACLFCHDBOJG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16CCDDF0)
#define ACLFCHDBOJG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16CCDB90)
#define ACLFCHDBOJG_IIPBILCJNCA_OFFSET UNITYSDK_OFFSET(0x16CCDCB0)
#define ACLFCHDBOJG_JDANEBLCIKN_OFFSET UNITYSDK_OFFSET(0x16CCDA80)
#define ACLFCHDBOJG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16CCD960)
#define ACLFCHDBOJG_LKOHNMFGGMB_OFFSET UNITYSDK_OFFSET(0x16CCDF30)
#define ACLFCHDBOJG_NKEKDMNPNFF_OFFSET UNITYSDK_OFFSET(0x16CCD970)
#define ACLFCHDBOJG__CTOR_OFFSET UNITYSDK_OFFSET(0x16CCD860)

inline static constexpr unsigned int ACLFCHDBOJG_TypeDefinitionIndex = 16241;

class ACLFCHDBOJG : public ::System::Object
{
public:
	::System::String* IGFIAHDJJBP; // 0x10
	::FDDPEMIHNEB PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::String* AAPOKOLCDGN; // 0x30
	::System::String* EBFBCICHMNB; // 0x38
	::System::Byte FAENICJPIJI; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 GMNCDEICPDN; // 0x44
	::System::Int32 GHLLNOFIKCB; // 0x48
	::System::Int32 MKBOALJNGDB; // 0x4C

	::System::Void _ctor(::FDDPEMIHNEB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDDPEMIHNEB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ACLFCHDBOJG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* NKEKDMNPNFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_NKEKDMNPNFF_OFFSET))(this);
	}

	::System::String* JDANEBLCIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_JDANEBLCIKN_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* DLBGGOECLFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_DLBGGOECLFP_OFFSET))(this);
	}

	::System::Int32 IIPBILCJNCA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_IIPBILCJNCA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LKOHNMFGGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACLFCHDBOJG_LKOHNMFGGMB_OFFSET))(this);
	}
};
