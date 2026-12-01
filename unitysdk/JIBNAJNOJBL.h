#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIHudTweenBarController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JIBNAJNOJBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A0A0E50)
#define JIBNAJNOJBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A0A0D00)
#define JIBNAJNOJBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A0A0930)
#define JIBNAJNOJBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A0E40)

inline static constexpr unsigned int JIBNAJNOJBL_TypeDefinitionIndex = 86737;

class JIBNAJNOJBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGEPJMDDCDM; // 0x18
	::FBHGBBPGIDE* ICBBBFNPHHH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IJCFNGAJOBH; // 0x28
	::JCDKDPFBJEG* MMDDDLFHAEF; // 0x30
	::JCDKDPFBJEG* AHABKEHNCED; // 0x38
	::FBHGBBPGIDE* MCNFELINIEG; // 0x40
	::UnityEngine::RectTransform* IJHEAGDFNEE; // 0x48
	::FBHGBBPGIDE* GMGCOEOOKGD; // 0x50
	::FBHGBBPGIDE* NLONLJIEAMK; // 0x58
	::MoleMole::UIHudTweenBarController* BMEHIHMNHEO; // 0x60
	::UnityEngine::RectTransform* PNDJHMINPEB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CCIIKPMMPFM; // 0x70
	::FBHGBBPGIDE* ACOJGAAGCFG; // 0x78
	::JCDKDPFBJEG* PGHLJOKAAGK; // 0x80
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x88
	::UnityEngine::Transform* NPAOCPPMLMA; // 0x90
	::UnityEngine::Transform* NGAOHIKJOHG; // 0x98
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0xA0
	::UnityEngine::UI::Text* LEAOGNCHKHG; // 0xA8
	::UnityEngine::UI::Text* EKEOJJGKOJL; // 0xB0
	::JCDKDPFBJEG* LDNACGGFHAI; // 0xB8
	::UnityEngine::Transform* IJAEHCDIKDB; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBNAJNOJBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIBNAJNOJBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIBNAJNOJBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JIBNAJNOJBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
