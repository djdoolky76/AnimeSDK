#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ODCMGFHMOFN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A5AA20)
#define ODCMGFHMOFN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A5A890)
#define ODCMGFHMOFN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A5A4F0)
#define ODCMGFHMOFN__CTOR_OFFSET UNITYSDK_OFFSET(0x20A5AA10)

inline static constexpr unsigned int ODCMGFHMOFN_TypeDefinitionIndex = 98932;

class ODCMGFHMOFN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ICBBBFNPHHH; // 0x18
	::UnityEngine::UI::Text* EKEOJJGKOJL; // 0x20
	::UnityEngine::Transform* NPAOCPPMLMA; // 0x28
	::FBHGBBPGIDE* JMDKLDDDDDE; // 0x30
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x38
	::UnityEngine::RectTransform* ELPLMKNKDGF; // 0x40
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x48
	::FBHGBBPGIDE* OKOOEACFGLK; // 0x50
	::FBHGBBPGIDE* GMGCOEOOKGD; // 0x58
	::UnityEngine::UI::Text* LEAOGNCHKHG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IJCFNGAJOBH; // 0x68
	::JCDKDPFBJEG* MMDDDLFHAEF; // 0x70
	::UnityEngine::CanvasGroup* CIPOJDIGHFC; // 0x78
	::FBHGBBPGIDE* BFDELPPHDJG; // 0x80
	::JCDKDPFBJEG* PGHLJOKAAGK; // 0x88
	::UnityEngine::Transform* NGAOHIKJOHG; // 0x90
	::UnityEngine::GameObject* FGEPJMDDCDM; // 0x98
	::FBHGBBPGIDE* FBBDJJNGLIE; // 0xA0
	::FBHGBBPGIDE* DIGNBDDBKFO; // 0xA8
	::UnityEngine::GameObject* BOBCFMLJCDG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCMGFHMOFN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODCMGFHMOFN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODCMGFHMOFN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODCMGFHMOFN_OOMHGIGLFKE_OFFSET))(this);
	}
};
