#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KOBNEIOPDHO_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x180B1E30)
#define KOBNEIOPDHO_LAGGGACDHKD_OFFSET UNITYSDK_OFFSET(0x180B1E40)
#define KOBNEIOPDHO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x180B1E20)
#define KOBNEIOPDHO_MFPDHKIAIJL_OFFSET UNITYSDK_OFFSET(0x180B1E50)
#define KOBNEIOPDHO_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x180B1C50)
#define KOBNEIOPDHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180B1BA0)
#define KOBNEIOPDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x180B1D90)

inline static constexpr unsigned int KOBNEIOPDHO_TypeDefinitionIndex = 86044;

class KOBNEIOPDHO : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _HKDBKBFECMP_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBNEIOPDHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LAGGGACDHKD(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_LAGGGACDHKD_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* MFPDHKIAIJL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOBNEIOPDHO_MFPDHKIAIJL_OFFSET))(this);
	}
};
