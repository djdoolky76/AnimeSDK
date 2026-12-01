#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IGGJJCPEDJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BD7E80)
#define IGGJJCPEDJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BD7DB0)
#define IGGJJCPEDJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BD7B90)
#define IGGJJCPEDJD__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD7E70)

inline static constexpr unsigned int IGGJJCPEDJD_TypeDefinitionIndex = 79690;

class IGGJJCPEDJD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EPCFELLGCBO; // 0x30
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x38
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MCGIGIKJGBH; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGJJCPEDJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGGJJCPEDJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGGJJCPEDJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGGJJCPEDJD_OOMHGIGLFKE_OFFSET))(this);
	}
};
