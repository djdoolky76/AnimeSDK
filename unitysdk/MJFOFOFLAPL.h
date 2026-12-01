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

#define MJFOFOFLAPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20E3A710)
#define MJFOFOFLAPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20E3A580)
#define MJFOFOFLAPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20E3A1E0)
#define MJFOFOFLAPL__CTOR_OFFSET UNITYSDK_OFFSET(0x20E3A700)

inline static constexpr unsigned int MJFOFOFLAPL_TypeDefinitionIndex = 98942;

class MJFOFOFLAPL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MMDDDLFHAEF; // 0x18
	::FBHGBBPGIDE* OKOOEACFGLK; // 0x20
	::UnityEngine::GameObject* FGEPJMDDCDM; // 0x28
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x30
	::FBHGBBPGIDE* ICBBBFNPHHH; // 0x38
	::UnityEngine::GameObject* BOBCFMLJCDG; // 0x40
	::FBHGBBPGIDE* JMDKLDDDDDE; // 0x48
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x50
	::FBHGBBPGIDE* BFDELPPHDJG; // 0x58
	::FBHGBBPGIDE* DIGNBDDBKFO; // 0x60
	::UnityEngine::CanvasGroup* CIPOJDIGHFC; // 0x68
	::FBHGBBPGIDE* GMGCOEOOKGD; // 0x70
	::FBHGBBPGIDE* FBBDJJNGLIE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IJCFNGAJOBH; // 0x80
	::JCDKDPFBJEG* PGHLJOKAAGK; // 0x88
	::UnityEngine::Transform* NPAOCPPMLMA; // 0x90
	::UnityEngine::Transform* NGAOHIKJOHG; // 0x98
	::UnityEngine::UI::Text* EKEOJJGKOJL; // 0xA0
	::UnityEngine::RectTransform* ELPLMKNKDGF; // 0xA8
	::UnityEngine::UI::Text* LEAOGNCHKHG; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFOFOFLAPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJFOFOFLAPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJFOFOFLAPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJFOFOFLAPL_OOMHGIGLFKE_OFFSET))(this);
	}
};
