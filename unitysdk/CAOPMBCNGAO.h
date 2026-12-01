#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class CameraShotData; }
namespace MoleMole::Cameras { class BangbooCameraEntry; }
namespace MoleMole::Cameras { class CameraOverrideTrackEntry; }
namespace MoleMole::Cameras { class ConfigCameraBangbooAdjustment; }
namespace MoleMole::Cameras { class ConfigCameraOverrideTrack; }
namespace MoleMole::Cameras { class DefaultFrameTwoShapeConfig; }
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Config { class ConfigCameraCutsceneGroups; }
namespace MoleMole::Config { class ConfigCameraCutscenes; }
namespace MoleMole::Config { class ConfigCameraLockTargetBase; }
namespace MoleMole::Config { class ConfigCameraLockTargetDatas; }
namespace MoleMole::Config { class ConfigCameraPitchPolar; }
namespace MoleMole::Config { class ConfigCameraPitchPolars; }
namespace MoleMole::Config { class ConfigCameraScreenOffset; }
namespace MoleMole::Config { class ConfigCameraScreenOffsetDatas; }
namespace MoleMole::Config { class ConfigCameraShake; }
namespace MoleMole::Config { class ConfigCameraShakes; }
namespace MoleMole::Config { class ConfigCameraStory; }
namespace MoleMole::Config { class ConfigCameraStoryDatas; }
namespace MoleMole::Config { class ConfigCameraStretch; }
namespace MoleMole::Config { class ConfigCameraStretchs; }
namespace MoleMole::Config { class ConfigCameraZoom; }
namespace MoleMole::Config { class ConfigCameraZooms; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CAOPMBCNGAO_AAJAJLPOHBM_OFFSET UNITYSDK_OFFSET(0x1B57A640)
#define CAOPMBCNGAO_ACIPJIMNKFM_OFFSET UNITYSDK_OFFSET(0x1B5806D0)
#define CAOPMBCNGAO_ANMIHPPBDJK_1_OFFSET UNITYSDK_OFFSET(0x1B57A340)
#define CAOPMBCNGAO_ANMIHPPBDJK_OFFSET UNITYSDK_OFFSET(0x1B579E40)
#define CAOPMBCNGAO_BABNMLJMACN_OFFSET UNITYSDK_OFFSET(0x1B580250)
#define CAOPMBCNGAO_BBOKBCIKDAO_OFFSET UNITYSDK_OFFSET(0x1B57B610)
#define CAOPMBCNGAO_BGGMIBLGMGH_OFFSET UNITYSDK_OFFSET(0x1B57E0D0)
#define CAOPMBCNGAO_BKJJICOFIPE_OFFSET UNITYSDK_OFFSET(0x1B57D270)
#define CAOPMBCNGAO_BNLIKCMLGME_OFFSET UNITYSDK_OFFSET(0x1B57E380)
#define CAOPMBCNGAO_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1B57ED80)
#define CAOPMBCNGAO_CBPBGGBODDO_OFFSET UNITYSDK_OFFSET(0x1B57CF40)
#define CAOPMBCNGAO_CHALDLALBAF_OFFSET UNITYSDK_OFFSET(0x1B57F2C0)
#define CAOPMBCNGAO_CKLGPBHAEJL_OFFSET UNITYSDK_OFFSET(0x1B57AC40)
#define CAOPMBCNGAO_DBHDKGIHCGF_OFFSET UNITYSDK_OFFSET(0x1B581E20)
#define CAOPMBCNGAO_DHGEJDEGAFA_OFFSET UNITYSDK_OFFSET(0x1B57C7F0)
#define CAOPMBCNGAO_FDHEFNGGEID_OFFSET UNITYSDK_OFFSET(0x1B57B390)
#define CAOPMBCNGAO_HJECAAIGLOC_OFFSET UNITYSDK_OFFSET(0x1B580980)
#define CAOPMBCNGAO_HJMOFONBCHD_OFFSET UNITYSDK_OFFSET(0x1B57BB50)
#define CAOPMBCNGAO_HNOEOCIFMNF_OFFSET UNITYSDK_OFFSET(0x1B57FF30)
#define CAOPMBCNGAO_ILIALHMABOG_OFFSET UNITYSDK_OFFSET(0x1B581380)
#define CAOPMBCNGAO_IMKAPMJFHKC_OFFSET UNITYSDK_OFFSET(0x1B57E630)
#define CAOPMBCNGAO_JAAOEKIMLCI_OFFSET UNITYSDK_OFFSET(0x1B57F100)
#define CAOPMBCNGAO_KCCECLJEDJN_OFFSET UNITYSDK_OFFSET(0x1B57B8A0)
#define CAOPMBCNGAO_LKLOIPCMNBL_OFFSET UNITYSDK_OFFSET(0x1B57A990)
#define CAOPMBCNGAO_LNAPDLPJEEK_OFFSET UNITYSDK_OFFSET(0x1B580C30)
#define CAOPMBCNGAO_LNGGKDJDGMA_OFFSET UNITYSDK_OFFSET(0x1B57F540)
#define CAOPMBCNGAO_LNOJPOPLCGF_OFFSET UNITYSDK_OFFSET(0x1B579510)
#define CAOPMBCNGAO_MDILKBDOHGJ_OFFSET UNITYSDK_OFFSET(0x1B57D540)
#define CAOPMBCNGAO_MEPCDDCCHJC_OFFSET UNITYSDK_OFFSET(0x1B57F7D0)
#define CAOPMBCNGAO_MHJJBLIDMEP_OFFSET UNITYSDK_OFFSET(0x1B57EE80)
#define CAOPMBCNGAO_MLCJMJGFKBP_OFFSET UNITYSDK_OFFSET(0x1B579840)
#define CAOPMBCNGAO_NIDCAGCCAMG_OFFSET UNITYSDK_OFFSET(0x1B57C520)
#define CAOPMBCNGAO_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1B57C080)
#define CAOPMBCNGAO_ODMBGHJBMLF_OFFSET UNITYSDK_OFFSET(0x1B57FC20)
#define CAOPMBCNGAO_OFKDNEEHADJ_OFFSET UNITYSDK_OFFSET(0x1B57D980)
#define CAOPMBCNGAO_OLKEFHEAAFG_OFFSET UNITYSDK_OFFSET(0x1B57FA60)
#define CAOPMBCNGAO_PCDFBGOCFOH_OFFSET UNITYSDK_OFFSET(0x1B57BE00)
#define CAOPMBCNGAO_PFMKFOLOHME_OFFSET UNITYSDK_OFFSET(0x1B581AD0)
#define CAOPMBCNGAO__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B5793B0)

inline static constexpr unsigned int CAOPMBCNGAO_TypeDefinitionIndex = 80419;

class CAOPMBCNGAO : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>** StaticGet_ECFKPDFGAEG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43050);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStory*>** StaticGet_JFKAEINEAFC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStory*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43058);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraZoom*>** StaticGet_MLEOKBDPAMG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraZoom*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43060);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::BangbooCameraEntry*>** StaticGet_OBHIOCKJEFP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::BangbooCameraEntry*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43068);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraShotData*>** StaticGet_BLEJJKOIFCM()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::CameraShotData*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43070);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraShake*>** StaticGet_LLLABNEICFJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraShake*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43078);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraLockTargetBase*>** StaticGet_EHJFEOLHPLC()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraLockTargetBase*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43080);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::CameraOverrideTrackEntry*>** StaticGet_AAOCDFNFKIB()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Cameras::CameraOverrideTrackEntry*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43088);
	}
	static ::MoleMole::Config::ConfigCameraStoryDatas** StaticGet_NKLBCANBILI()
	{
		return (::MoleMole::Config::ConfigCameraStoryDatas**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43090);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraPitchPolar*>** StaticGet_CPABFGDIJAO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraPitchPolar*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x43098);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStretch*>** StaticGet_NPDEONEHFKI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraStretch*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x430A0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraScreenOffset*>** StaticGet_JKDAOIFKJHA()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigCameraScreenOffset*>**)Il2CppClass::FromTypeDefinitionIndex(CAOPMBCNGAO_TypeDefinitionIndex)->GetStaticField(0x430A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CAOPMBCNGAO__CCTOR_OFFSET))();
	}

	static ::System::Void LNOJPOPLCGF(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LNOJPOPLCGF_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void MLCJMJGFKBP(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraShakes*>* AGKDCOIEDOB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraShakes*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MLCJMJGFKBP_OFFSET))(AGKDCOIEDOB);
	}

	static ::MoleMole::Config::ConfigCameraStory* ANMIHPPBDJK(::System::String* GJAIDBBKNBF, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HMMLGNDMEKP, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::MoleMole::Config::ConfigCameraStory*(*)(::System::String*, ::Nap::NapECS::EcsWorld*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ANMIHPPBDJK_OFFSET))(GJAIDBBKNBF, BPCOEFHKJDL, HMMLGNDMEKP, HJCGMCBJIIM);
	}

	static ::System::Void AAJAJLPOHBM(::MoleMole::Cameras::ConfigCameraOverrideTrack* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::MoleMole::Cameras::ConfigCameraOverrideTrack*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_AAJAJLPOHBM_OFFSET))(NLIGAOIEMNM);
	}

	static ::MoleMole::Config::ConfigCameraLockTargetBase* LKLOIPCMNBL(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraLockTargetBase*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LKLOIPCMNBL_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void CKLGPBHAEJL(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraLockTargetDatas*>* KLMPHFJPAAE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraLockTargetDatas*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_CKLGPBHAEJL_OFFSET))(KLMPHFJPAAE);
	}

	static ::System::Void FDHEFNGGEID(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_FDHEFNGGEID_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BBOKBCIKDAO(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BBOKBCIKDAO_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigCameraZoom* KCCECLJEDJN(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraZoom*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_KCCECLJEDJN_OFFSET))(GEDEKPELOLI);
	}

	static ::MoleMole::Config::ConfigCameraPitchPolar* HJMOFONBCHD(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraPitchPolar*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HJMOFONBCHD_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void PCDFBGOCFOH(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_PCDFBGOCFOH_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Cameras::CameraOverrideTrackEntry* NIDCAGCCAMG(::System::String* GJAIDBBKNBF, ::System::String*& CCKNAGIGDLI)
	{
		return ((::MoleMole::Cameras::CameraOverrideTrackEntry*(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_NIDCAGCCAMG_OFFSET))(GJAIDBBKNBF, CCKNAGIGDLI);
	}

	static ::System::Void DHGEJDEGAFA(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraZooms*>* ENKFANFFLAB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraZooms*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_DHGEJDEGAFA_OFFSET))(ENKFANFFLAB);
	}

	static ::System::Void CBPBGGBODDO(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_CBPBGGBODDO_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Cameras::BangbooCameraEntry* BKJJICOFIPE(::System::String* GJAIDBBKNBF, ::System::String*& CCKNAGIGDLI)
	{
		return ((::MoleMole::Cameras::BangbooCameraEntry*(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BKJJICOFIPE_OFFSET))(GJAIDBBKNBF, CCKNAGIGDLI);
	}

	static ::System::Void MDILKBDOHGJ(::MoleMole::Config::ConfigCameraPitchPolars* GNEHIPEOANN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigCameraPitchPolars*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MDILKBDOHGJ_OFFSET))(GNEHIPEOANN);
	}

	static ::System::Void OFKDNEEHADJ(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraStretchs*>* IMFKEIHJAHJ)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraStretchs*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_OFKDNEEHADJ_OFFSET))(IMFKEIHJAHJ);
	}

	static ::MoleMole::Config::ConfigCameraStretch* BGGMIBLGMGH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraStretch*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BGGMIBLGMGH_OFFSET))(GEDEKPELOLI);
	}

	static ::MoleMole::Config::ConfigCameraStory* ANMIHPPBDJK_1(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraStory*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ANMIHPPBDJK_1_OFFSET))(GEDEKPELOLI);
	}

	static ::MoleMole::Config::ConfigCameraShake* BNLIKCMLGME(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraShake*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BNLIKCMLGME_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void IMKAPMJFHKC(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutsceneGroups*>* GHKOGFPOGKI)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutsceneGroups*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_IMKAPMJFHKC_OFFSET))(GHKOGFPOGKI);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Cameras::FixedCameraConfig* ODMBGHJBMLF(::System::Int32 NAELNMJLFHE)
	{
		return ((::MoleMole::Cameras::FixedCameraConfig*(*)(::System::Int32))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ODMBGHJBMLF_OFFSET))(NAELNMJLFHE);
	}

	static ::System::Void MHJJBLIDMEP(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MHJJBLIDMEP_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void JAAOEKIMLCI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_JAAOEKIMLCI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void CHALDLALBAF(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_CHALDLALBAF_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Cameras::DefaultFrameTwoShapeConfig* HNOEOCIFMNF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::DefaultFrameTwoShapeConfig*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HNOEOCIFMNF_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void OLKEFHEAAFG(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_OLKEFHEAAFG_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void BABNMLJMACN(::MoleMole::Config::ConfigCameraStoryDatas* FGHHDHJNPMH)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigCameraStoryDatas*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_BABNMLJMACN_OFFSET))(FGHHDHJNPMH);
	}

	static ::System::Void MEPCDDCCHJC(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_MEPCDDCCHJC_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigCameraScreenOffset* ACIPJIMNKFM(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraScreenOffset*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ACIPJIMNKFM_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Collections::Generic::List_1<::System::String*>* HJECAAIGLOC(::System::String* GEDEKPELOLI)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_HJECAAIGLOC_OFFSET))(GEDEKPELOLI);
	}

	static ::System::Void LNAPDLPJEEK(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraScreenOffsetDatas*>* MFFMKGHLNEB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraScreenOffsetDatas*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LNAPDLPJEEK_OFFSET))(MFFMKGHLNEB);
	}

	static ::System::Void LNGGKDJDGMA(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_LNGGKDJDGMA_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void ILIALHMABOG(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutscenes*>* KGMABFEBLEL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::Config::ConfigCameraCutscenes*>*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_ILIALHMABOG_OFFSET))(KGMABFEBLEL);
	}

	static ::System::Void PFMKFOLOHME(::MoleMole::Cameras::ConfigCameraBangbooAdjustment* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::MoleMole::Cameras::ConfigCameraBangbooAdjustment*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_PFMKFOLOHME_OFFSET))(NLIGAOIEMNM);
	}

	static ::MoleMole::CameraShotData* DBHDKGIHCGF(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::CameraShotData*(*)(::System::String*))((::PBYTE)hIl2Cpp + CAOPMBCNGAO_DBHDKGIHCGF_OFFSET))(GEDEKPELOLI);
	}
};
