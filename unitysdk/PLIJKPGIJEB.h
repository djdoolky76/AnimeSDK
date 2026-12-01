#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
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

#define PLIJKPGIJEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13133D20)
#define PLIJKPGIJEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13133BD0)
#define PLIJKPGIJEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13133890)
#define PLIJKPGIJEB__CTOR_OFFSET UNITYSDK_OFFSET(0x13133D10)

inline static constexpr unsigned int PLIJKPGIJEB_TypeDefinitionIndex = 48909;

class PLIJKPGIJEB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x30
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x38
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x40
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x48
	::UnityEngine::CanvasGroup* PCMLGACGJBD; // 0x50
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x58
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x60
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x68
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x70
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x78
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x80
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x88
	::FBHGBBPGIDE* IPADACHJGMN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIJKPGIJEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIJKPGIJEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PLIJKPGIJEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIJKPGIJEB_OOMHGIGLFKE_OFFSET))(this);
	}
};
