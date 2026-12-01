#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JBEDIOLEEPM_IAACKHFAGLH_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x1C910250)
#define JBEDIOLEEPM_IAACKHFAGLH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C9101B0)
#define JBEDIOLEEPM_IAACKHFAGLH_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x1C910190)
#define JBEDIOLEEPM_IAACKHFAGLH_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x1C9101A0)
#define JBEDIOLEEPM_IAACKHFAGLH_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x1C910180)
#define JBEDIOLEEPM_IAACKHFAGLH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C9100C0)
#define JBEDIOLEEPM_IAACKHFAGLH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C910170)

inline static constexpr unsigned int JBEDIOLEEPM_IAACKHFAGLH_TypeDefinitionIndex = 50365;

class JBEDIOLEEPM_IAACKHFAGLH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_MFPDHKIAIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JBEDIOLEEPM_IAACKHFAGLH_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
