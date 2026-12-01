#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJAGPMLOPBP.h"
#include "unitysdk/OAEFEGDKANN.h"
#include "unitysdk/OOCKMOMBOJE.h"

class ADGGMMMCKLO;
class CCPIDFIMOKI;
class EDFDJPBCCMB;
class FCDMANMNEEK_KOHAJKIEJNJ;
class FKEMPEGNPLO;
class HMJGHKBKCHC;
class KAAAOALODAI;
class MNJOPJDJDNN;
class PPIELFNCOMP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KNCMNKLBDKF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x167EF1C0)
#define KNCMNKLBDKF_BNANLCJAHGN_OFFSET UNITYSDK_OFFSET(0x167EF350)
#define KNCMNKLBDKF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x167EDE10)
#define KNCMNKLBDKF_DJIJEJMFBFD_OFFSET UNITYSDK_OFFSET(0x167EF640)
#define KNCMNKLBDKF_EHNDFIODPNL_OFFSET UNITYSDK_OFFSET(0x167EEE90)
#define KNCMNKLBDKF_GIFOHHPGNPL_OFFSET UNITYSDK_OFFSET(0x167EF040)
#define KNCMNKLBDKF_GIFPOKDIGOL_OFFSET UNITYSDK_OFFSET(0x167EE940)
#define KNCMNKLBDKF_HOHIMLMGEHI_OFFSET UNITYSDK_OFFSET(0x167ED9A0)
#define KNCMNKLBDKF_MBJPBFCODEA_OFFSET UNITYSDK_OFFSET(0x167ED460)
#define KNCMNKLBDKF_MCBDGNECOEK_OFFSET UNITYSDK_OFFSET(0x167EE700)
#define KNCMNKLBDKF_MHIJDBPMAPI_OFFSET UNITYSDK_OFFSET(0x167EF0A0)
#define KNCMNKLBDKF_MHMFCMPPHPL_OFFSET UNITYSDK_OFFSET(0x167EED40)
#define KNCMNKLBDKF_MODECBPNIBI_OFFSET UNITYSDK_OFFSET(0x167EF450)
#define KNCMNKLBDKF_NHMGNABEKJF_1_OFFSET UNITYSDK_OFFSET(0x167EEAE0)
#define KNCMNKLBDKF_NHMGNABEKJF_OFFSET UNITYSDK_OFFSET(0x167EEA70)
#define KNCMNKLBDKF_OCHALHLELMB_OFFSET UNITYSDK_OFFSET(0x167EF550)
#define KNCMNKLBDKF_ONCREATE_OFFSET UNITYSDK_OFFSET(0x167ED2D0)
#define KNCMNKLBDKF_ONSTART_OFFSET UNITYSDK_OFFSET(0x167ED410)
#define KNCMNKLBDKF__CTOR_OFFSET UNITYSDK_OFFSET(0x167EE340)

inline static constexpr unsigned int KNCMNKLBDKF_TypeDefinitionIndex = 51019;

class KNCMNKLBDKF
{
public:
	::EDFDJPBCCMB* DMCLILMFIIK; // 0x10
	::System::Collections::Generic::List_1<::KAAAOALODAI*>* ONMFEGFJHFN; // 0x18
	::System::Collections::Generic::HashSet_1<::MNJOPJDJDNN*>* GDHPACADFPC; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MNJOPJDJDNN*>* JOCDNJPFHFG; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* GMLANIABILD; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MNJOPJDJDNN*>* LPOCCGICCED; // 0x38
	::HMJGHKBKCHC* NPGOFHEGGHA; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PPIELFNCOMP*>* ICAHGBKPNAP; // 0x48
	::ADGGMMMCKLO* DECCEEGODCC; // 0x50
	::System::Boolean JHNNGGHFPGK; // 0x58
	::System::Boolean KLONMAIBEPC; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_ONCREATE_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_ONSTART_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_DISPOSE_OFFSET))(this);
	}

	::System::Void MCBDGNECOEK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_MCBDGNECOEK_OFFSET))(this);
	}

	::NJAGPMLOPBP GIFPOKDIGOL(::System::Int32 JDJOCJCFIII, ::CCPIDFIMOKI* JFOCNGJBBPF)
	{
		return ((::NJAGPMLOPBP(*)(::PVOID, ::System::Int32, ::CCPIDFIMOKI*))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_GIFPOKDIGOL_OFFSET))(this, JDJOCJCFIII, JFOCNGJBBPF);
	}

	::OOCKMOMBOJE NHMGNABEKJF(::OAEFEGDKANN JDJOCJCFIII, ::FCDMANMNEEK_KOHAJKIEJNJ* FBOBPCBMJCP, ::System::Boolean GKAKNNAMFJK)
	{
		return ((::OOCKMOMBOJE(*)(::PVOID, ::OAEFEGDKANN, ::FCDMANMNEEK_KOHAJKIEJNJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_NHMGNABEKJF_OFFSET))(this, JDJOCJCFIII, FBOBPCBMJCP, GKAKNNAMFJK);
	}

	::System::Void MHMFCMPPHPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_MHMFCMPPHPL_OFFSET))(this);
	}

	::System::Void HOHIMLMGEHI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_HOHIMLMGEHI_OFFSET))(this);
	}

	::System::Void EHNDFIODPNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_EHNDFIODPNL_OFFSET))(this);
	}

	::System::Void GIFOHHPGNPL(::System::Int32 BIIPOGOMLCE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_GIFOHHPGNPL_OFFSET))(this, BIIPOGOMLCE);
	}

	::System::Void MBJPBFCODEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_MBJPBFCODEA_OFFSET))(this);
	}

	::NJAGPMLOPBP MHIJDBPMAPI(::System::Int32 JDJOCJCFIII)
	{
		return ((::NJAGPMLOPBP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_MHIJDBPMAPI_OFFSET))(this, JDJOCJCFIII);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void BNANLCJAHGN(::OOCKMOMBOJE HMKIDIEKIHE)
	{
		return ((::System::Void(*)(::PVOID, ::OOCKMOMBOJE))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_BNANLCJAHGN_OFFSET))(this, HMKIDIEKIHE);
	}

	::System::Boolean MODECBPNIBI(::System::Int32 JDJOCJCFIII)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_MODECBPNIBI_OFFSET))(this, JDJOCJCFIII);
	}

	::OOCKMOMBOJE NHMGNABEKJF_1(::System::Int32 JDJOCJCFIII, ::FCDMANMNEEK_KOHAJKIEJNJ* FBOBPCBMJCP, ::System::Boolean GKAKNNAMFJK)
	{
		return ((::OOCKMOMBOJE(*)(::PVOID, ::System::Int32, ::FCDMANMNEEK_KOHAJKIEJNJ*, ::System::Boolean))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_NHMGNABEKJF_1_OFFSET))(this, JDJOCJCFIII, FBOBPCBMJCP, GKAKNNAMFJK);
	}

	::NJAGPMLOPBP OCHALHLELMB(::System::Int32 JDJOCJCFIII)
	{
		return ((::NJAGPMLOPBP(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_OCHALHLELMB_OFFSET))(this, JDJOCJCFIII);
	}

	::System::Void DJIJEJMFBFD(::System::Int32 MLLOCECBPHB, ::System::Collections::Generic::IList_1<::FKEMPEGNPLO*>* AACBKANJJHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IList_1<::FKEMPEGNPLO*>*))((::PBYTE)hIl2Cpp + KNCMNKLBDKF_DJIJEJMFBFD_OFFSET))(this, MLLOCECBPHB, AACBKANJJHA);
	}
};
