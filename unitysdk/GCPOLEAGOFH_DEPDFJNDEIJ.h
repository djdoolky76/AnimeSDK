#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GCPOLEAGOFH_DEPDFJNDEIJ_EAHFHFNEPNK_OFFSET UNITYSDK_OFFSET(0x17DFE100)
#define GCPOLEAGOFH_DEPDFJNDEIJ_FIBMPAGJEPD_OFFSET UNITYSDK_OFFSET(0x17DFE0E0)
#define GCPOLEAGOFH_DEPDFJNDEIJ_HGJOLNOIPFM_OFFSET UNITYSDK_OFFSET(0x17DFE0F0)
#define GCPOLEAGOFH_DEPDFJNDEIJ_HNPCIDMHHOA_OFFSET UNITYSDK_OFFSET(0x17DFE110)
#define GCPOLEAGOFH_DEPDFJNDEIJ_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17DFDF10)
#define GCPOLEAGOFH_DEPDFJNDEIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DFDE60)
#define GCPOLEAGOFH_DEPDFJNDEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFE050)

inline static constexpr unsigned int GCPOLEAGOFH_DEPDFJNDEIJ_TypeDefinitionIndex = 41632;

class GCPOLEAGOFH_DEPDFJNDEIJ : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* IJMGEHLLCDG; // 0x0
	// static const ::System::String* AGADDGEKMEA; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _MJINAACIELG_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _MGHMDOFMCOG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* FIBMPAGJEPD()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_FIBMPAGJEPD_OFFSET))(this);
	}

	::System::Void HGJOLNOIPFM(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_HGJOLNOIPFM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* EAHFHFNEPNK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_EAHFHFNEPNK_OFFSET))(this);
	}

	::System::Void HNPCIDMHHOA(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DEPDFJNDEIJ_HNPCIDMHHOA_OFFSET))(this, HNKPIJBBEMN);
	}
};
