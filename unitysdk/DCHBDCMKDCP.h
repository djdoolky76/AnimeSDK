#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBDCHMOFNOC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DCHBDCMKDCP_AHGNGHDJLOK_OFFSET UNITYSDK_OFFSET(0x1459ACD0)
#define DCHBDCMKDCP_BNBKIADGIFG_OFFSET UNITYSDK_OFFSET(0x1459B1C0)
#define DCHBDCMKDCP_CJDPBNKDBPE_OFFSET UNITYSDK_OFFSET(0x1459A660)
#define DCHBDCMKDCP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1459A7C0)
#define DCHBDCMKDCP_EOBMDCDKHIH_OFFSET UNITYSDK_OFFSET(0x1459A0D0)
#define DCHBDCMKDCP_FJPFMMPDLCK_OFFSET UNITYSDK_OFFSET(0x1459AB70)
#define DCHBDCMKDCP_GGMNJINOBNJ_OFFSET UNITYSDK_OFFSET(0x14599FC0)
#define DCHBDCMKDCP_GICONPOFHIH_OFFSET UNITYSDK_OFFSET(0x1459B050)
#define DCHBDCMKDCP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1459B1B0)
#define DCHBDCMKDCP_HJNJCCLDJOI_OFFSET UNITYSDK_OFFSET(0x1459ADE0)
#define DCHBDCMKDCP_KBBHEMKOPGJ_OFFSET UNITYSDK_OFFSET(0x1459B2D0)
#define DCHBDCMKDCP_KCHKFGGJKBF_OFFSET UNITYSDK_OFFSET(0x1459A500)
#define DCHBDCMKDCP_KHIHNCHPFID_OFFSET UNITYSDK_OFFSET(0x1459A240)
#define DCHBDCMKDCP_KHJIFCDKGNK_OFFSET UNITYSDK_OFFSET(0x1459B540)
#define DCHBDCMKDCP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1459A230)
#define DCHBDCMKDCP_NKAJMLGGFLC_OFFSET UNITYSDK_OFFSET(0x1459AF40)
#define DCHBDCMKDCP_NLPANFOLKPI_OFFSET UNITYSDK_OFFSET(0x1459A3A0)
#define DCHBDCMKDCP_NMMFANPLIGH_OFFSET UNITYSDK_OFFSET(0x1459AA10)
#define DCHBDCMKDCP_ODFGKMNBBBM_OFFSET UNITYSDK_OFFSET(0x1459A8B0)
#define DCHBDCMKDCP_PHFFAMEDPLM_OFFSET UNITYSDK_OFFSET(0x1459B3E0)
#define DCHBDCMKDCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14599FB0)

inline static constexpr unsigned int DCHBDCMKDCP_TypeDefinitionIndex = 12073;

class DCHBDCMKDCP : public ::System::Object
{
public:
	::System::String* CJIGLGKLBNP; // 0x10
	::CBDCHMOFNOC PCKGGOHFLAO; // 0x18
	::System::String* OBIGCAHMGED; // 0x28
	::System::String* GHNPNLJFAAF; // 0x30
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x38
	::System::String* OIHAECIOPMN; // 0x40
	::System::String* IPKAHNAGOPM; // 0x48
	::System::String* ENIIGMLNEMP; // 0x50
	::System::Single OAAIFOJKOIM; // 0x58
	::System::Byte FAENICJPIJI; // 0x5C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x5D
	::System::Byte _padding0[0x2];
	::System::Int32 FAIBCPJHAKC; // 0x60
	::System::Single BPMEMINDIGL; // 0x64
	::System::Single CJKNHOKIOHC; // 0x68
	::System::Int32 IIPJPKCLAAL; // 0x6C
	::System::Int32 JINMIPPOIFO; // 0x70
	::System::Single KBLECPIEFAL; // 0x74
	::System::Single EJCKCOIFGFB; // 0x78
	::System::Single PPJPLJGLHOG; // 0x7C
	::System::Single LPPBNMLMPMG; // 0x80
	::System::Byte IBBLKMJBGBE; // 0x84
	::System::Byte NALJFKDIGOE; // 0x85
	::System::Byte KPBGKIKMIKC; // 0x86
	::System::Byte _padding1[0x1];
	::System::Single CPIKEMHAPDE; // 0x88

	::System::Void _ctor(::CBDCHMOFNOC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CBDCHMOFNOC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DCHBDCMKDCP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* GGMNJINOBNJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_GGMNJINOBNJ_OFFSET))(this);
	}

	::System::Single EOBMDCDKHIH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_EOBMDCDKHIH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Single KHIHNCHPFID()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_KHIHNCHPFID_OFFSET))(this);
	}

	::System::Single NLPANFOLKPI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_NLPANFOLKPI_OFFSET))(this);
	}

	::System::Single KCHKFGGJKBF()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_KCHKFGGJKBF_OFFSET))(this);
	}

	::System::Int32 CJDPBNKDBPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_CJDPBNKDBPE_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single ODFGKMNBBBM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_ODFGKMNBBBM_OFFSET))(this);
	}

	::System::Single NMMFANPLIGH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_NMMFANPLIGH_OFFSET))(this);
	}

	::System::Single FJPFMMPDLCK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_FJPFMMPDLCK_OFFSET))(this);
	}

	::System::String* AHGNGHDJLOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_AHGNGHDJLOK_OFFSET))(this);
	}

	::System::Single HJNJCCLDJOI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_HJNJCCLDJOI_OFFSET))(this);
	}

	::System::String* NKAJMLGGFLC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_NKAJMLGGFLC_OFFSET))(this);
	}

	::System::Int32 GICONPOFHIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_GICONPOFHIH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* BNBKIADGIFG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_BNBKIADGIFG_OFFSET))(this);
	}

	::System::String* KBBHEMKOPGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_KBBHEMKOPGJ_OFFSET))(this);
	}

	::System::Int32 PHFFAMEDPLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_PHFFAMEDPLM_OFFSET))(this);
	}

	::System::String* KHJIFCDKGNK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBDCMKDCP_KHJIFCDKGNK_OFFSET))(this);
	}
};
