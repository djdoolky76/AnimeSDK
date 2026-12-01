#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define LHAKCFPEJGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D8A510)
#define LHAKCFPEJGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D8A3F0)
#define LHAKCFPEJGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D8A100)
#define LHAKCFPEJGK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D8A500)

inline static constexpr unsigned int LHAKCFPEJGK_TypeDefinitionIndex = 44588;

class LHAKCFPEJGK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x18
	::JCDKDPFBJEG* JEHCHPKNEAG; // 0x20
	::UnityEngine::GameObject* EGNJEBOHHLG; // 0x28
	::UnityEngine::RectTransform* DNMGJGFJBHF; // 0x30
	::FBHGBBPGIDE* NILDFAPAKAK; // 0x38
	::UnityEngine::RectTransform* LKDKKOKAEKA; // 0x40
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x48
	::JCDKDPFBJEG* LKJFFPBPNKJ; // 0x50
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x58
	::FBHGBBPGIDE* DMMABIIGLKC; // 0x60
	::UnityEngine::UI::Extension::UIToggleButton* LCFMKFKKGOE; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x70
	::FBHGBBPGIDE* HIMMEKBCKDK; // 0x78
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x80
	::UnityEngine::RectTransform* DOAKKHJMNFJ; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAKCFPEJGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHAKCFPEJGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHAKCFPEJGK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHAKCFPEJGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
