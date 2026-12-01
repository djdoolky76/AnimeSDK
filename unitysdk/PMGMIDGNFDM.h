#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LBBKMICDBCP.h"
#include "unitysdk/MNAGDKLJNFF.h"
#include "unitysdk/System/ValueTuple_2.h"

class GILOHBAFOKG;
class MJLPGEKKHKA;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMGMIDGNFDM_AKMDDOEAJEC_OFFSET UNITYSDK_OFFSET(0x1D0D4760)
#define PMGMIDGNFDM_BHOFILIJEAM_OFFSET UNITYSDK_OFFSET(0x1D0D42E0)
#define PMGMIDGNFDM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1D0D4C90)
#define PMGMIDGNFDM_CNLPAMBDMFF_OFFSET UNITYSDK_OFFSET(0x1D0D4BB0)
#define PMGMIDGNFDM_EHHCGEMJIKA_OFFSET UNITYSDK_OFFSET(0x1D0D4B60)
#define PMGMIDGNFDM_ELDDCAAHBDI_OFFSET UNITYSDK_OFFSET(0x1D0D4DB0)
#define PMGMIDGNFDM_ELNOMHHJPMM_OFFSET UNITYSDK_OFFSET(0x1D0D4C80)
#define PMGMIDGNFDM_GPEDKEFABJE_OFFSET UNITYSDK_OFFSET(0x1D0D3E80)
#define PMGMIDGNFDM_HDMNEPMHOAA_OFFSET UNITYSDK_OFFSET(0x1D0D3FB0)
#define PMGMIDGNFDM_ICLOJHHEEFB_OFFSET UNITYSDK_OFFSET(0x1D0D3980)
#define PMGMIDGNFDM_ICNMAPLEBDF_OFFSET UNITYSDK_OFFSET(0x1D0D3760)
#define PMGMIDGNFDM_JBOLCHJNAJH_OFFSET UNITYSDK_OFFSET(0x1D0D49E0)
#define PMGMIDGNFDM_JEOOINMFGFE_OFFSET UNITYSDK_OFFSET(0x1D0D3860)
#define PMGMIDGNFDM_JICMLBFIDLK_OFFSET UNITYSDK_OFFSET(0x1D0D3B60)
#define PMGMIDGNFDM_JLOKCCOLHNJ_OFFSET UNITYSDK_OFFSET(0x1D0D4010)
#define PMGMIDGNFDM_LPOBBHFNPMA_OFFSET UNITYSDK_OFFSET(0x1D0D3A60)
#define PMGMIDGNFDM_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x1D0D4D20)
#define PMGMIDGNFDM_MNBHKNKPNJJ_OFFSET UNITYSDK_OFFSET(0x1D0D3F00)
#define PMGMIDGNFDM_MNKGLBJGBMD_OFFSET UNITYSDK_OFFSET(0x1D0D4340)
#define PMGMIDGNFDM_NECHKIFKNMO_OFFSET UNITYSDK_OFFSET(0x1D0D3390)
#define PMGMIDGNFDM_NLBFNNEOGFE_OFFSET UNITYSDK_OFFSET(0x1D0D3F50)
#define PMGMIDGNFDM_OFAMAAPNABI_OFFSET UNITYSDK_OFFSET(0x1D0D4B00)
#define PMGMIDGNFDM_OMLHBIDNGCB_OFFSET UNITYSDK_OFFSET(0x1D0D4E10)
#define PMGMIDGNFDM_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x1D0D2890)
#define PMGMIDGNFDM_ONSTART_OFFSET UNITYSDK_OFFSET(0x1D0D2A70)
#define PMGMIDGNFDM_PHKBDDMIGHD_OFFSET UNITYSDK_OFFSET(0x1D0D3E20)
#define PMGMIDGNFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0D31A0)

inline static constexpr unsigned int PMGMIDGNFDM_TypeDefinitionIndex = 79485;

class PMGMIDGNFDM : public ::MNAGDKLJNFF
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* FBDMCGPNMFK; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* POPEGPCBCAN; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::LBBKMICDBCP>* BBIDBEPLNJK; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* IKDDPADLFPN; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MJLPGEKKHKA*>* OKJOGINJLLD; // 0x38
	::System::Collections::Generic::List_1<::System::UInt32>* AOOFBJIHCIH; // 0x40
	::System::Collections::Generic::List_1<::System::UInt32>* MFMIHMCFJAI; // 0x48
	::System::Int32 EBCOOGKBDIN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM__CTOR_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ONSTART_OFFSET))(this);
	}

	::System::Void NECHKIFKNMO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_NECHKIFKNMO_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void ICNMAPLEBDF(::System::Int32 MEHLOJAEBFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ICNMAPLEBDF_OFFSET))(this, MEHLOJAEBFL);
	}

	::System::ValueTuple_2<::System::Int32, ::System::Int32> JEOOINMFGFE(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::ValueTuple_2<::System::Int32, ::System::Int32>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_JEOOINMFGFE_OFFSET))(this, AGFIGBCFDJA);
	}

	::MJLPGEKKHKA* ICLOJHHEEFB(::System::Int32 AGFIGBCFDJA)
	{
		return ((::MJLPGEKKHKA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ICLOJHHEEFB_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Void LPOBBHFNPMA(::System::Int32 MEHLOJAEBFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_LPOBBHFNPMA_OFFSET))(this, MEHLOJAEBFL);
	}

	::System::Boolean JICMLBFIDLK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_JICMLBFIDLK_OFFSET))(this);
	}

	::System::Void PHKBDDMIGHD(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_PHKBDDMIGHD_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Int32 GPEDKEFABJE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_GPEDKEFABJE_OFFSET))(this);
	}

	::System::Int32 MNBHKNKPNJJ(::System::Int32 AGFIGBCFDJA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_MNBHKNKPNJJ_OFFSET))(this, AGFIGBCFDJA);
	}

	::System::Boolean NLBFNNEOGFE(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_NLBFNNEOGFE_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void HDMNEPMHOAA(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_HDMNEPMHOAA_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void JLOKCCOLHNJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_JLOKCCOLHNJ_OFFSET))(this);
	}

	::System::Boolean BHOFILIJEAM(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_BHOFILIJEAM_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void MNKGLBJGBMD(::GILOHBAFOKG* FMMJHAGJJMH)
	{
		return ((::System::Void(*)(::PVOID, ::GILOHBAFOKG*))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_MNKGLBJGBMD_OFFSET))(this, FMMJHAGJJMH);
	}

	::System::Boolean OFAMAAPNABI(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_OFAMAAPNABI_OFFSET))(this, CGCNECKLAHH);
	}

	::MJLPGEKKHKA* EHHCGEMJIKA()
	{
		return ((::MJLPGEKKHKA*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_EHHCGEMJIKA_OFFSET))(this);
	}

	::System::Void AKMDDOEAJEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_AKMDDOEAJEC_OFFSET))(this);
	}

	::System::Void CNLPAMBDMFF(::System::Collections::Generic::List_1<::System::UInt32>* KNHNJCOCELF, ::System::Collections::Generic::List_1<::System::UInt32>* AOOFBJIHCIH, ::System::Collections::Generic::List_1<::System::UInt32>* ICNBLFOBMIH, ::System::Collections::Generic::List_1<::System::UInt32>* MFMIHMCFJAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_CNLPAMBDMFF_OFFSET))(this, KNHNJCOCELF, AOOFBJIHCIH, ICNBLFOBMIH, MFMIHMCFJAI);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* ELNOMHHJPMM()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ELNOMHHJPMM_OFFSET))(this);
	}

	::System::Void JBOLCHJNAJH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_JBOLCHJNAJH_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Boolean ELDDCAAHBDI(::System::Int32 CGCNECKLAHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_ELDDCAAHBDI_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Boolean OMLHBIDNGCB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGMIDGNFDM_OMLHBIDNGCB_OFFSET))(this);
	}
};
