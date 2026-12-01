#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AMMKOPIHLMN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199544A0)
#define AMMKOPIHLMN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19954410)
#define AMMKOPIHLMN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19954290)
#define AMMKOPIHLMN__CTOR_OFFSET UNITYSDK_OFFSET(0x19954490)

inline static constexpr unsigned int AMMKOPIHLMN_TypeDefinitionIndex = 96129;

class AMMKOPIHLMN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::FBHGBBPGIDE* PDIIMGOBNLA; // 0x28
	::MoleMole::NotificationBadgeEx* IBCJEPEGGDP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKOPIHLMN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMMKOPIHLMN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMMKOPIHLMN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKOPIHLMN_OOMHGIGLFKE_OFFSET))(this);
	}
};
