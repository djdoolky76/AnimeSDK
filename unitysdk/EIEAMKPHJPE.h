#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EIEAMKPHJPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x162008F0)
#define EIEAMKPHJPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16200770)
#define EIEAMKPHJPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16200550)
#define EIEAMKPHJPE__CTOR_OFFSET UNITYSDK_OFFSET(0x162008E0)

inline static constexpr unsigned int EIEAMKPHJPE_TypeDefinitionIndex = 45812;

class EIEAMKPHJPE : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x18
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x20
	::FBHGBBPGIDE* IGBODBMLKLJ; // 0x28
	::FBHGBBPGIDE* LICIFODEENP; // 0x30
	::FBHGBBPGIDE* GBALDNCKKMI; // 0x38
	::FBHGBBPGIDE* DKAPIDHMENN; // 0x40
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x48
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEAMKPHJPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIEAMKPHJPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIEAMKPHJPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIEAMKPHJPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
