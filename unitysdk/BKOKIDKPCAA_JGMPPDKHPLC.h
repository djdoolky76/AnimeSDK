#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BKOKIDKPCAA_JGMPPDKHPLC_BNMIJAHCDJP_OFFSET UNITYSDK_OFFSET(0x153EE160)
#define BKOKIDKPCAA_JGMPPDKHPLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153EE0B0)
#define BKOKIDKPCAA_JGMPPDKHPLC_KPMFACPBMAO_OFFSET UNITYSDK_OFFSET(0x153EE150)
#define BKOKIDKPCAA_JGMPPDKHPLC_LCFFCJHLCCB_OFFSET UNITYSDK_OFFSET(0x153EE0A0)
#define BKOKIDKPCAA_JGMPPDKHPLC_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x153EE090)
#define BKOKIDKPCAA_JGMPPDKHPLC_MFCFCAGPMMC_OFFSET UNITYSDK_OFFSET(0x153EE180)
#define BKOKIDKPCAA_JGMPPDKHPLC_NDBJCCLOMLE_OFFSET UNITYSDK_OFFSET(0x153EE170)
#define BKOKIDKPCAA_JGMPPDKHPLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153EDFB0)
#define BKOKIDKPCAA_JGMPPDKHPLC__CTOR_OFFSET UNITYSDK_OFFSET(0x153EE080)

inline static constexpr unsigned int BKOKIDKPCAA_JGMPPDKHPLC_TypeDefinitionIndex = 57899;

class BKOKIDKPCAA_JGMPPDKHPLC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _MJDCAHAIKPF_k__BackingField; // 0x18
	::MoleMole::UIGeneralButtonController* _CFAFLNBLJHP_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _JMCJBNKDDDF_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MBNIKIOKLAJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_MBNIKIOKLAJ_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LCFFCJHLCCB()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_LCFFCJHLCCB_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::UIGeneralButtonController* KPMFACPBMAO()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_KPMFACPBMAO_OFFSET))(this);
	}

	::System::Void BNMIJAHCDJP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_BNMIJAHCDJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void NDBJCCLOMLE(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_NDBJCCLOMLE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MFCFCAGPMMC(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + BKOKIDKPCAA_JGMPPDKHPLC_MFCFCAGPMMC_OFFSET))(this, HNKPIJBBEMN);
	}
};
