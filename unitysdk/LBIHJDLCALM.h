#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIEDBLPPDII.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/OHBBBDCFAAO.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LBIHJDLCALM_CHGJHKPPICL_OFFSET UNITYSDK_OFFSET(0x18D65C70)
#define LBIHJDLCALM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D66260)
#define LBIHJDLCALM_ENKAALLHNEC_OFFSET UNITYSDK_OFFSET(0x18D660F0)
#define LBIHJDLCALM_FPJFBMOFOFJ_OFFSET UNITYSDK_OFFSET(0x18D65AE0)
#define LBIHJDLCALM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D65C60)
#define LBIHJDLCALM_HKBBMCGMILN_OFFSET UNITYSDK_OFFSET(0x18D65F80)
#define LBIHJDLCALM_JFJIEMMHCEK_OFFSET UNITYSDK_OFFSET(0x18D66360)
#define LBIHJDLCALM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D65C50)
#define LBIHJDLCALM__CTOR_OFFSET UNITYSDK_OFFSET(0x18D65AD0)

inline static constexpr unsigned int LBIHJDLCALM_TypeDefinitionIndex = 16366;

class LBIHJDLCALM : public ::System::Object
{
public:
	::System::Nullable_1<::OHBBBDCFAAO> OPEOMBLAKBG; // 0x10
	::System::Byte _padding0[0x10];
	::System::Nullable_1<::MBEJEDDNLOH> NDPMIGCPGGM; // 0x28
	::System::Byte _padding1[0x10];
	::KIEDBLPPDII PCKGGOHFLAO; // 0x40
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* LMGELMNKHGE; // 0x50
	::System::Nullable_1<::OHBBBDCFAAO> HJIPDMDOODJ; // 0x58
	::System::Byte _padding2[0x10];
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x70
	::System::String* LFPJCJEEGIO; // 0x78
	::System::Byte IBBLKMJBGBE; // 0x80
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x81
	::System::Byte FAENICJPIJI; // 0x82
	::System::Byte _padding3[0x1];
	::System::Int32 EBGHICNOFBP; // 0x84
	::System::Int32 LCOFFHBNAOH; // 0x88
	::System::Int32 IKAOGMMPDEN; // 0x8C

	::System::Void _ctor(::KIEDBLPPDII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KIEDBLPPDII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LBIHJDLCALM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FPJFBMOFOFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_FPJFBMOFOFJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LBIHJDLCALM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* CHGJHKPPICL()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_CHGJHKPPICL_OFFSET))(this);
	}

	::System::Int32 HKBBMCGMILN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_HKBBMCGMILN_OFFSET))(this);
	}

	::System::Int32 ENKAALLHNEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_ENKAALLHNEC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_DJOBENINBLG_OFFSET))(this);
	}

	::MBEJEDDNLOH JFJIEMMHCEK()
	{
		return ((::MBEJEDDNLOH(*)(::PVOID))((::PBYTE)hIl2Cpp + LBIHJDLCALM_JFJIEMMHCEK_OFFSET))(this);
	}
};
