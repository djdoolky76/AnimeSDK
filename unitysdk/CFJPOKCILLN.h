#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

class BEBCPKMPPHC;
class CAIHDHBGIOH;
class CECFPIGOPAM;
class EHOHIALPILJ;
class EKAHHMACDDI;
class FBCFGIKMCJB;
class FHPILPHOINC;
class HFHCOKGFCEO;
class KOLAMCGHPLO;
class NBNCKPJHGIK;
class PCPPPBNNJKO;
namespace MoleMole { class CameraShotData; }
namespace MoleMole::Cameras { class BangbooCameraEntry; }
namespace MoleMole::Cameras { class CameraOverrideTrackEntry; }
namespace MoleMole::Cameras { class DefaultFrameTwoShapeConfig; }
namespace MoleMole::Cameras { class FixedCameraConfig; }
namespace MoleMole::Config { class ConfigCameraLockTargetBase; }
namespace MoleMole::Config { class ConfigCameraPitchPolar; }
namespace MoleMole::Config { class ConfigCameraScreenOffset; }
namespace MoleMole::Config { class ConfigCameraShake; }
namespace MoleMole::Config { class ConfigCameraStory; }
namespace MoleMole::Config { class ConfigCameraStretch; }
namespace MoleMole::Config { class ConfigCameraZoom; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CFJPOKCILLN_ACIPJIMNKFM_OFFSET UNITYSDK_OFFSET(0x15E50440)
#define CFJPOKCILLN_ANMIHPPBDJK_1_OFFSET UNITYSDK_OFFSET(0x15E50C90)
#define CFJPOKCILLN_ANMIHPPBDJK_OFFSET UNITYSDK_OFFSET(0x15E508B0)
#define CFJPOKCILLN_BGGMIBLGMGH_OFFSET UNITYSDK_OFFSET(0x15E50380)
#define CFJPOKCILLN_BKJJICOFIPE_OFFSET UNITYSDK_OFFSET(0x15E4F9F0)
#define CFJPOKCILLN_BNLIKCMLGME_OFFSET UNITYSDK_OFFSET(0x15E50740)
#define CFJPOKCILLN_CAIEGEAHIEB_OFFSET UNITYSDK_OFFSET(0x15E50D00)
#define CFJPOKCILLN_DBHDKGIHCGF_OFFSET UNITYSDK_OFFSET(0x15E50690)
#define CFJPOKCILLN_FBDLAENADBP_OFFSET UNITYSDK_OFFSET(0x15E50370)
#define CFJPOKCILLN_FHKEBMBBKBF_OFFSET UNITYSDK_OFFSET(0x15E4F9E0)
#define CFJPOKCILLN_HCMBBFCILEP_OFFSET UNITYSDK_OFFSET(0x15E4FB00)
#define CFJPOKCILLN_HJECAAIGLOC_OFFSET UNITYSDK_OFFSET(0x15E504F0)
#define CFJPOKCILLN_HJMOFONBCHD_OFFSET UNITYSDK_OFFSET(0x15E4FEA0)
#define CFJPOKCILLN_HNOEOCIFMNF_OFFSET UNITYSDK_OFFSET(0x15E4FC90)
#define CFJPOKCILLN_IONMHKFAOHK_OFFSET UNITYSDK_OFFSET(0x15E508A0)
#define CFJPOKCILLN_JMHDLFCOLMJ_OFFSET UNITYSDK_OFFSET(0x15E4FAD0)
#define CFJPOKCILLN_KCCECLJEDJN_OFFSET UNITYSDK_OFFSET(0x15E507F0)
#define CFJPOKCILLN_LDJKELEBFLL_OFFSET UNITYSDK_OFFSET(0x15E4FAE0)
#define CFJPOKCILLN_LKLOIPCMNBL_OFFSET UNITYSDK_OFFSET(0x15E4FBE0)
#define CFJPOKCILLN_LLONCFICDPJ_OFFSET UNITYSDK_OFFSET(0x15E505A0)
#define CFJPOKCILLN_LPOFLLFEBMB_OFFSET UNITYSDK_OFFSET(0x15E50430)
#define CFJPOKCILLN_MCHAJPGLPEH_OFFSET UNITYSDK_OFFSET(0x15E50CF0)
#define CFJPOKCILLN_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x15E4FB10)
#define CFJPOKCILLN_NIDCAGCCAMG_OFFSET UNITYSDK_OFFSET(0x15E505B0)
#define CFJPOKCILLN_NIHFMNHHJGI_OFFSET UNITYSDK_OFFSET(0x15E4FAF0)
#define CFJPOKCILLN_ODMBGHJBMLF_OFFSET UNITYSDK_OFFSET(0x15E50160)
#define CFJPOKCILLN_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x15E4F4E0)
#define CFJPOKCILLN__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4F340)

inline static constexpr unsigned int CFJPOKCILLN_TypeDefinitionIndex = 90151;

class CFJPOKCILLN
{
public:
	::KOLAMCGHPLO* _HDGIIODJHAM_k__BackingField; // 0x28
	::BEBCPKMPPHC* _OAIPINHKNGK_k__BackingField; // 0x30
	::EHOHIALPILJ* _FDMACEJABIM_k__BackingField; // 0x38
	::FBCFGIKMCJB* _JEHJNDMNGAP_k__BackingField; // 0x40
	::FHPILPHOINC* _GLGOGFFHFAB_k__BackingField; // 0x48
	::PCPPPBNNJKO* _IJJJLGAHJPI_k__BackingField; // 0x50
	::HFHCOKGFCEO* _HPPECEIDIPC_k__BackingField; // 0x58
	::EKAHHMACDDI* _NOBAKCPGJFC_k__BackingField; // 0x60
	::CECFPIGOPAM* _PDILOPHENAJ_k__BackingField; // 0x68
	::NBNCKPJHGIK* _MCOEFIBCOBJ_k__BackingField; // 0x70
	::CAIHDHBGIOH* _GCHJMCKIPOP_k__BackingField; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CFJPOKCILLN_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::PCPPPBNNJKO* FHKEBMBBKBF()
	{
		return ((::PCPPPBNNJKO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_FHKEBMBBKBF_OFFSET))(this);
	}

	::MoleMole::Cameras::BangbooCameraEntry* BKJJICOFIPE(::System::String* GJAIDBBKNBF, ::System::String*& CCKNAGIGDLI)
	{
		return ((::MoleMole::Cameras::BangbooCameraEntry*(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + CFJPOKCILLN_BKJJICOFIPE_OFFSET))(this, GJAIDBBKNBF, CCKNAGIGDLI);
	}

	::CAIHDHBGIOH* JMHDLFCOLMJ()
	{
		return ((::CAIHDHBGIOH*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_JMHDLFCOLMJ_OFFSET))(this);
	}

	::EHOHIALPILJ* LDJKELEBFLL()
	{
		return ((::EHOHIALPILJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_LDJKELEBFLL_OFFSET))(this);
	}

	::FHPILPHOINC* NIHFMNHHJGI()
	{
		return ((::FHPILPHOINC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_NIHFMNHHJGI_OFFSET))(this);
	}

	::EKAHHMACDDI* HCMBBFCILEP()
	{
		return ((::EKAHHMACDDI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_HCMBBFCILEP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CFJPOKCILLN_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigCameraLockTargetBase* LKLOIPCMNBL(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraLockTargetBase*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_LKLOIPCMNBL_OFFSET))(this, GEDEKPELOLI);
	}

	::MoleMole::Cameras::DefaultFrameTwoShapeConfig* HNOEOCIFMNF(::System::String* GJAIDBBKNBF)
	{
		return ((::MoleMole::Cameras::DefaultFrameTwoShapeConfig*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_HNOEOCIFMNF_OFFSET))(this, GJAIDBBKNBF);
	}

	::MoleMole::Config::ConfigCameraPitchPolar* HJMOFONBCHD(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraPitchPolar*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_HJMOFONBCHD_OFFSET))(this, GEDEKPELOLI);
	}

	::MoleMole::Cameras::FixedCameraConfig* ODMBGHJBMLF(::System::Int32 NAELNMJLFHE)
	{
		return ((::MoleMole::Cameras::FixedCameraConfig*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CFJPOKCILLN_ODMBGHJBMLF_OFFSET))(this, NAELNMJLFHE);
	}

	::CECFPIGOPAM* FBDLAENADBP()
	{
		return ((::CECFPIGOPAM*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_FBDLAENADBP_OFFSET))(this);
	}

	::MoleMole::Config::ConfigCameraStretch* BGGMIBLGMGH(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraStretch*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_BGGMIBLGMGH_OFFSET))(this, GEDEKPELOLI);
	}

	::FBCFGIKMCJB* LPOFLLFEBMB()
	{
		return ((::FBCFGIKMCJB*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_LPOFLLFEBMB_OFFSET))(this);
	}

	::MoleMole::Config::ConfigCameraScreenOffset* ACIPJIMNKFM(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraScreenOffset*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_ACIPJIMNKFM_OFFSET))(this, GEDEKPELOLI);
	}

	::System::Collections::Generic::List_1<::System::String*>* HJECAAIGLOC(::System::String* GEDEKPELOLI)
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_HJECAAIGLOC_OFFSET))(this, GEDEKPELOLI);
	}

	::HFHCOKGFCEO* LLONCFICDPJ()
	{
		return ((::HFHCOKGFCEO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_LLONCFICDPJ_OFFSET))(this);
	}

	::MoleMole::Cameras::CameraOverrideTrackEntry* NIDCAGCCAMG(::System::String* GJAIDBBKNBF, ::System::String*& CCKNAGIGDLI)
	{
		return ((::MoleMole::Cameras::CameraOverrideTrackEntry*(*)(::PVOID, ::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + CFJPOKCILLN_NIDCAGCCAMG_OFFSET))(this, GJAIDBBKNBF, CCKNAGIGDLI);
	}

	::MoleMole::CameraShotData* DBHDKGIHCGF(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::CameraShotData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_DBHDKGIHCGF_OFFSET))(this, GEDEKPELOLI);
	}

	::MoleMole::Config::ConfigCameraShake* BNLIKCMLGME(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraShake*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_BNLIKCMLGME_OFFSET))(this, GEDEKPELOLI);
	}

	::MoleMole::Config::ConfigCameraZoom* KCCECLJEDJN(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraZoom*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_KCCECLJEDJN_OFFSET))(this, GEDEKPELOLI);
	}

	::BEBCPKMPPHC* IONMHKFAOHK()
	{
		return ((::BEBCPKMPPHC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_IONMHKFAOHK_OFFSET))(this);
	}

	::MoleMole::Config::ConfigCameraStory* ANMIHPPBDJK(::System::String* GJAIDBBKNBF, ::Nap::NapECS::EcsWorld* BPCOEFHKJDL, ::System::UInt32 HMMLGNDMEKP, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::MoleMole::Config::ConfigCameraStory*(*)(::PVOID, ::System::String*, ::Nap::NapECS::EcsWorld*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CFJPOKCILLN_ANMIHPPBDJK_OFFSET))(this, GJAIDBBKNBF, BPCOEFHKJDL, HMMLGNDMEKP, HJCGMCBJIIM);
	}

	::NBNCKPJHGIK* MCHAJPGLPEH()
	{
		return ((::NBNCKPJHGIK*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_MCHAJPGLPEH_OFFSET))(this);
	}

	::MoleMole::Config::ConfigCameraStory* ANMIHPPBDJK_1(::System::String* GEDEKPELOLI)
	{
		return ((::MoleMole::Config::ConfigCameraStory*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + CFJPOKCILLN_ANMIHPPBDJK_1_OFFSET))(this, GEDEKPELOLI);
	}

	::KOLAMCGHPLO* CAIEGEAHIEB()
	{
		return ((::KOLAMCGHPLO*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJPOKCILLN_CAIEGEAHIEB_OFFSET))(this);
	}
};
