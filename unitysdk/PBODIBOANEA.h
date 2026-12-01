#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"

class FLIAIFKGEGI;
class HJKPDLHLABH;
class OHNNNBAIANO_IPCGFCAIHBD;
class OHNNNBAIANO_OFEPNELAMBB;
class OHNNNBAIANO_PIAIJLNNFPO;
namespace MoleMole::Config { class AtmosphereData; }
namespace MoleMole::Config { class ConfigChangeBGDiffusion; }
namespace MoleMole::Config { class ConfigChangeBGFade; }
namespace MoleMole::Config { class ConfigHollowChessboardAtmosphere; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PBODIBOANEA_BAMLPFBDCEB_OFFSET UNITYSDK_OFFSET(0x14A741F0)
#define PBODIBOANEA_BDIENFONKJC_OFFSET UNITYSDK_OFFSET(0x14A74DA0)
#define PBODIBOANEA_BLGNIOAKOAL_OFFSET UNITYSDK_OFFSET(0x14A74EB0)
#define PBODIBOANEA_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14A74680)
#define PBODIBOANEA_DEBMBOHBNCN_OFFSET UNITYSDK_OFFSET(0x14A73DB0)
#define PBODIBOANEA_EBNBJFDODGJ_OFFSET UNITYSDK_OFFSET(0x14A74760)
#define PBODIBOANEA_EGIEBPIKCLO_OFFSET UNITYSDK_OFFSET(0x14A75580)
#define PBODIBOANEA_ENKDFEBJKLL_OFFSET UNITYSDK_OFFSET(0x14A75AB0)
#define PBODIBOANEA_GNGJDGBAFNG_OFFSET UNITYSDK_OFFSET(0x14A753E0)
#define PBODIBOANEA_HCMKFMCHDCD_OFFSET UNITYSDK_OFFSET(0x14A75730)
#define PBODIBOANEA_HDHEFDPOONF_OFFSET UNITYSDK_OFFSET(0x14A75160)
#define PBODIBOANEA_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x14A73B30)
#define PBODIBOANEA_INJMFFLCFAP_OFFSET UNITYSDK_OFFSET(0x14A74CA0)
#define PBODIBOANEA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14A74FF0)
#define PBODIBOANEA_MOBMCPGONCE_OFFSET UNITYSDK_OFFSET(0x14A75670)
#define PBODIBOANEA_NJLPFAHAFDJ_1_OFFSET UNITYSDK_OFFSET(0x14A759A0)
#define PBODIBOANEA_NJLPFAHAFDJ_OFFSET UNITYSDK_OFFSET(0x14A757D0)
#define PBODIBOANEA_NMHBPBPBMEB_OFFSET UNITYSDK_OFFSET(0x14A746D0)
#define PBODIBOANEA_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14A74550)
#define PBODIBOANEA_OIOLHEJNJBO_OFFSET UNITYSDK_OFFSET(0x14A73F90)
#define PBODIBOANEA_PANDHPJEEEH_OFFSET UNITYSDK_OFFSET(0x14A73A70)
#define PBODIBOANEA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A73A60)

inline static constexpr unsigned int PBODIBOANEA_TypeDefinitionIndex = 57664;

class PBODIBOANEA : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigHollowChessboardAtmosphere** StaticGet_DNCHKEMPKPC()
	{
		return (::MoleMole::Config::ConfigHollowChessboardAtmosphere**)Il2CppClass::FromTypeDefinitionIndex(PBODIBOANEA_TypeDefinitionIndex)->GetStaticField(0x50060);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBODIBOANEA__CTOR_OFFSET))(this);
	}

	static ::Cysharp::Threading::Tasks::UniTask PANDHPJEEEH(::FLIAIFKGEGI* FNDJFGOGKAO, ::System::String* GJAIDBBKNBF, ::System::Action* JPHOHPOBAHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::FLIAIFKGEGI*, ::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_PANDHPJEEEH_OFFSET))(FNDJFGOGKAO, GJAIDBBKNBF, JPHOHPOBAHE);
	}

	static ::MoleMole::Config::AtmosphereData* IDKBAMGJFAL(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::AtmosphereData*(*)(::System::String*))((::PBYTE)hIl2Cpp + PBODIBOANEA_IDKBAMGJFAL_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Boolean OIOLHEJNJBO(::MoleMole::HollowChessboard::HollowCell& BLGIBNOJKPO)
	{
		return ((::System::Boolean(*)(::MoleMole::HollowChessboard::HollowCell&))((::PBYTE)hIl2Cpp + PBODIBOANEA_OIOLHEJNJBO_OFFSET))(BLGIBNOJKPO);
	}

	static ::System::Void BAMLPFBDCEB(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_BAMLPFBDCEB_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PBODIBOANEA_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::Cysharp::Threading::Tasks::UniTask NMHBPBPBMEB(::System::Action* JPHOHPOBAHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_NMHBPBPBMEB_OFFSET))(JPHOHPOBAHE);
	}

	static ::OHNNNBAIANO_OFEPNELAMBB* EBNBJFDODGJ(::FLIAIFKGEGI* PHHNOBOACOB, ::MoleMole::Config::AtmosphereData* MEIFNEALMDK, ::System::Boolean EEIEOPKLJJF, ::MoleMole::Config::ConfigChangeBGDiffusion* MAILIGGDNPH)
	{
		return ((::OHNNNBAIANO_OFEPNELAMBB*(*)(::FLIAIFKGEGI*, ::MoleMole::Config::AtmosphereData*, ::System::Boolean, ::MoleMole::Config::ConfigChangeBGDiffusion*))((::PBYTE)hIl2Cpp + PBODIBOANEA_EBNBJFDODGJ_OFFSET))(PHHNOBOACOB, MEIFNEALMDK, EEIEOPKLJJF, MAILIGGDNPH);
	}

	static ::System::Void INJMFFLCFAP(::System::String* GJAIDBBKNBF, ::MoleMole::HollowChessboard::HollowChessboardUID CJDHHKACOIJ, ::System::Action* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::System::String*, ::MoleMole::HollowChessboard::HollowChessboardUID, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_INJMFFLCFAP_OFFSET))(GJAIDBBKNBF, CJDHHKACOIJ, JPHOHPOBAHE);
	}

	static ::OHNNNBAIANO_PIAIJLNNFPO* BDIENFONKJC(::FLIAIFKGEGI* KLNPNEPNHFN, ::MoleMole::Config::AtmosphereData* MEIFNEALMDK, ::System::Boolean EEIEOPKLJJF)
	{
		return ((::OHNNNBAIANO_PIAIJLNNFPO*(*)(::FLIAIFKGEGI*, ::MoleMole::Config::AtmosphereData*, ::System::Boolean))((::PBYTE)hIl2Cpp + PBODIBOANEA_BDIENFONKJC_OFFSET))(KLNPNEPNHFN, MEIFNEALMDK, EEIEOPKLJJF);
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBODIBOANEA_KBMCCJFGBFI_OFFSET))();
	}

	static ::MoleMole::Config::AtmosphereData* HDHEFDPOONF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Config::AtmosphereData*(*)(::System::String*))((::PBYTE)hIl2Cpp + PBODIBOANEA_HDHEFDPOONF_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::ConfigHollowChessboardAtmosphere* DEBMBOHBNCN()
	{
		return ((::MoleMole::Config::ConfigHollowChessboardAtmosphere*(*)())((::PBYTE)hIl2Cpp + PBODIBOANEA_DEBMBOHBNCN_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask EGIEBPIKCLO(::FLIAIFKGEGI* KLNPNEPNHFN, ::MoleMole::Config::AtmosphereData* MEIFNEALMDK, ::MoleMole::Config::AtmosphereData* ENIMNEAAHJB, ::System::Action* JPHOHPOBAHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::FLIAIFKGEGI*, ::MoleMole::Config::AtmosphereData*, ::MoleMole::Config::AtmosphereData*, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_EGIEBPIKCLO_OFFSET))(KLNPNEPNHFN, MEIFNEALMDK, ENIMNEAAHJB, JPHOHPOBAHE);
	}

	static ::System::Void MOBMCPGONCE(::System::String* GJAIDBBKNBF, ::System::Action* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_MOBMCPGONCE_OFFSET))(GJAIDBBKNBF, JPHOHPOBAHE);
	}

	static ::Cysharp::Threading::Tasks::UniTask HCMKFMCHDCD(::System::Boolean KEABODIAGCA, ::System::Action* JPHOHPOBAHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_HCMKFMCHDCD_OFFSET))(KEABODIAGCA, JPHOHPOBAHE);
	}

	static ::MoleMole::Config::AtmosphereData* NJLPFAHAFDJ(::System::String* GJAIDBBKNBF, ::FLIAIFKGEGI* OMLMOJJAHEP, ::System::Boolean KEABODIAGCA, ::System::Action* JPHOHPOBAHE)
	{
		return ((::MoleMole::Config::AtmosphereData*(*)(::System::String*, ::FLIAIFKGEGI*, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_NJLPFAHAFDJ_OFFSET))(GJAIDBBKNBF, OMLMOJJAHEP, KEABODIAGCA, JPHOHPOBAHE);
	}

	static ::System::Void GNGJDGBAFNG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBODIBOANEA_GNGJDGBAFNG_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTask ENKDFEBJKLL(::System::String* GJAIDBBKNBF, ::System::Action* JPHOHPOBAHE)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::System::String*, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_ENKDFEBJKLL_OFFSET))(GJAIDBBKNBF, JPHOHPOBAHE);
	}

	static ::System::Void NJLPFAHAFDJ_1(::MoleMole::Config::AtmosphereData* PHHDCIKMJBO, ::FLIAIFKGEGI* OMLMOJJAHEP, ::System::Boolean KEABODIAGCA, ::HJKPDLHLABH* HOHGILFNODH, ::System::Action* JPHOHPOBAHE)
	{
		return ((::System::Void(*)(::MoleMole::Config::AtmosphereData*, ::FLIAIFKGEGI*, ::System::Boolean, ::HJKPDLHLABH*, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_NJLPFAHAFDJ_1_OFFSET))(PHHDCIKMJBO, OMLMOJJAHEP, KEABODIAGCA, HOHGILFNODH, JPHOHPOBAHE);
	}

	static ::OHNNNBAIANO_IPCGFCAIHBD* BLGNIOAKOAL(::MoleMole::Config::AtmosphereData* MEIFNEALMDK, ::System::Boolean EEIEOPKLJJF, ::MoleMole::Config::ConfigChangeBGFade* JOIAKLPOGNK)
	{
		return ((::OHNNNBAIANO_IPCGFCAIHBD*(*)(::MoleMole::Config::AtmosphereData*, ::System::Boolean, ::MoleMole::Config::ConfigChangeBGFade*))((::PBYTE)hIl2Cpp + PBODIBOANEA_BLGNIOAKOAL_OFFSET))(MEIFNEALMDK, EEIEOPKLJJF, JOIAKLPOGNK);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PBODIBOANEA_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
