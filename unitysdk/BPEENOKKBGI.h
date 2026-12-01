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

#define BPEENOKKBGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x174839C0)
#define BPEENOKKBGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17483870)
#define BPEENOKKBGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x174834D0)
#define BPEENOKKBGI__CTOR_OFFSET UNITYSDK_OFFSET(0x174839B0)

inline static constexpr unsigned int BPEENOKKBGI_TypeDefinitionIndex = 42749;

class BPEENOKKBGI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DOFFJHONBOD; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x28
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x30
	::FBHGBBPGIDE* IPADACHJGMN; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x58
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x60
	::UnityEngine::GameObject* GHJGLEPPKGK; // 0x68
	::UnityEngine::GameObject* JEAHEOHLAJD; // 0x70
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x78
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x80
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x88
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x90
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x98
	::UnityEngine::GameObject* KNINPKAAPGP; // 0xA0
	::UnityEngine::GameObject* GHODAIBLDJP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENOKKBGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPEENOKKBGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPEENOKKBGI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPEENOKKBGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
