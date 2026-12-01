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

#define DEHFKNDDCHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BA3F60)
#define DEHFKNDDCHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BA3E60)
#define DEHFKNDDCHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BA3C10)
#define DEHFKNDDCHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15BA3F50)

inline static constexpr unsigned int DEHFKNDDCHE_TypeDefinitionIndex = 84107;

class DEHFKNDDCHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LEEIDMIJICD; // 0x18
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x20
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x28
	::UnityEngine::RectTransform* CMJDEFNLONA; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::UnityEngine::GameObject* AOFAEEOOGFO; // 0x48
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x50
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x58
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x60
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHFKNDDCHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEHFKNDDCHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DEHFKNDDCHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEHFKNDDCHE_OOMHGIGLFKE_OFFSET))(this);
	}
};
