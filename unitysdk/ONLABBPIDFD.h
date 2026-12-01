#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class ImgTextSkillParser; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ONLABBPIDFD_FFOHEMHBKOL_OFFSET UNITYSDK_OFFSET(0x15377620)
#define ONLABBPIDFD_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x15377650)
#define ONLABBPIDFD_KEEKDLHPHPL_OFFSET UNITYSDK_OFFSET(0x15377630)
#define ONLABBPIDFD_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x15377640)
#define ONLABBPIDFD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x15377450)
#define ONLABBPIDFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153773A0)
#define ONLABBPIDFD__CTOR_OFFSET UNITYSDK_OFFSET(0x15377590)

inline static constexpr unsigned int ONLABBPIDFD_TypeDefinitionIndex = 86205;

class ONLABBPIDFD : public ::HMFKLNIKKFM
{
public:
	::MoleMole::ImgTextSkillParser* _FKGDDNCOMDN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _IHIMEACPLDB_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLABBPIDFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ONLABBPIDFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FFOHEMHBKOL(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + ONLABBPIDFD_FFOHEMHBKOL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLABBPIDFD_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KEEKDLHPHPL()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLABBPIDFD_KEEKDLHPHPL_OFFSET))(this);
	}

	::MoleMole::ImgTextSkillParser* LKCAOAIGCEE()
	{
		return ((::MoleMole::ImgTextSkillParser*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONLABBPIDFD_LKCAOAIGCEE_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::MoleMole::ImgTextSkillParser* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ImgTextSkillParser*))((::PBYTE)hIl2Cpp + ONLABBPIDFD_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
