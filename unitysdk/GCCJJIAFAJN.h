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

#define GCCJJIAFAJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D0F850)
#define GCCJJIAFAJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D0F700)
#define GCCJJIAFAJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D0F3D0)
#define GCCJJIAFAJN__CTOR_OFFSET UNITYSDK_OFFSET(0x15D0F840)

inline static constexpr unsigned int GCCJJIAFAJN_TypeDefinitionIndex = 53116;

class GCCJJIAFAJN : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x18
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x20
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x28
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x30
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x38
	::UnityEngine::Transform* DOFFJHONBOD; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x50
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x58
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x60
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x68
	::FBHGBBPGIDE* IPADACHJGMN; // 0x70
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x78
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x80
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCJJIAFAJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCCJJIAFAJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCCJJIAFAJN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCCJJIAFAJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
