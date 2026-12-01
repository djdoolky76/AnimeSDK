#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FGCHLGCIEDA_HKIFNKIJCLB_CHHEAPOMGOJ_OFFSET UNITYSDK_OFFSET(0x138672F0)
#define FGCHLGCIEDA_HKIFNKIJCLB_KADNJNODLEH_OFFSET UNITYSDK_OFFSET(0x138672C0)
#define FGCHLGCIEDA_HKIFNKIJCLB_OBNHEDBDDAP_OFFSET UNITYSDK_OFFSET(0x138672E0)
#define FGCHLGCIEDA_HKIFNKIJCLB_OJBGJCJDFAI_OFFSET UNITYSDK_OFFSET(0x138672D0)
#define FGCHLGCIEDA_HKIFNKIJCLB_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x138670F0)
#define FGCHLGCIEDA_HKIFNKIJCLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13867040)
#define FGCHLGCIEDA_HKIFNKIJCLB__CTOR_OFFSET UNITYSDK_OFFSET(0x13867230)

inline static constexpr unsigned int FGCHLGCIEDA_HKIFNKIJCLB_TypeDefinitionIndex = 58212;

class FGCHLGCIEDA_HKIFNKIJCLB : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* OHAIBLCIMBC; // 0x0
	// static const ::System::String* DAJOCPFDAED; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* _JOGIFNIBGJB_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _PEDIFINMCDG_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KADNJNODLEH()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_KADNJNODLEH_OFFSET))(this);
	}

	::System::Void OJBGJCJDFAI(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_OJBGJCJDFAI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OBNHEDBDDAP(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_OBNHEDBDDAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* CHHEAPOMGOJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_CHHEAPOMGOJ_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGCHLGCIEDA_HKIFNKIJCLB_PBHNDPLMOKE_OFFSET))(this);
	}
};
