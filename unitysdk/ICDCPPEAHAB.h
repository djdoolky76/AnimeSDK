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
namespace UnityEngine::UI { class SmoothMask; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ICDCPPEAHAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x169944F0)
#define ICDCPPEAHAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x169943D0)
#define ICDCPPEAHAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x169940A0)
#define ICDCPPEAHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x169944E0)

inline static constexpr unsigned int ICDCPPEAHAB_TypeDefinitionIndex = 57867;

class ICDCPPEAHAB : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x18
	::JCDKDPFBJEG* OOOHBIEPDKB; // 0x20
	::UnityEngine::GameObject* NPFNAEENCFI; // 0x28
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x30
	::FBHGBBPGIDE* KIAIFHINPDD; // 0x38
	::UnityEngine::UI::Text* BOAOEKKIGIB; // 0x40
	::FBHGBBPGIDE* BELADGPACOJ; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::UnityEngine::UI::SmoothMask* EPLMHIKNNBJ; // 0x58
	::FBHGBBPGIDE* LICMEKDOMAH; // 0x60
	::UnityEngine::RectTransform* CHAOEEPJOLJ; // 0x68
	::UnityEngine::RectTransform* JBMDMKLPLMI; // 0x70
	::UnityEngine::RectTransform* JPFLKIBGKJE; // 0x78
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x88
	::UnityEngine::RectTransform* NOMKGLKDAKF; // 0x90
	::UnityEngine::CanvasGroup* EPOEPFCOKHL; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDCPPEAHAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICDCPPEAHAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICDCPPEAHAB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICDCPPEAHAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
