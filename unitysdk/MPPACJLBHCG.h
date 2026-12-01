#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define MPPACJLBHCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13619490)
#define MPPACJLBHCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13619390)
#define MPPACJLBHCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13619170)
#define MPPACJLBHCG__CTOR_OFFSET UNITYSDK_OFFSET(0x13619480)

inline static constexpr unsigned int MPPACJLBHCG_TypeDefinitionIndex = 75148;

class MPPACJLBHCG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x18
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x20
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x28
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x38
	::UnityEngine::RectTransform* CMJDEFNLONA; // 0x40
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x48
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPACJLBHCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPPACJLBHCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MPPACJLBHCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPPACJLBHCG_OOMHGIGLFKE_OFFSET))(this);
	}
};
