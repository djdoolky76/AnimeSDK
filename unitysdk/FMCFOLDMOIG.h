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

#define FMCFOLDMOIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EDD6A0)
#define FMCFOLDMOIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EDD560)
#define FMCFOLDMOIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EDD220)
#define FMCFOLDMOIG__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDD690)

inline static constexpr unsigned int FMCFOLDMOIG_TypeDefinitionIndex = 86464;

class FMCFOLDMOIG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x18
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x20
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x28
	::UnityEngine::Transform* DOFFJHONBOD; // 0x30
	::JCDKDPFBJEG* MLGBFIMJJNM; // 0x38
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x40
	::UnityEngine::CanvasGroup* PCMLGACGJBD; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::FBHGBBPGIDE* IPADACHJGMN; // 0x68
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x70
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x78
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x88
	::JCDKDPFBJEG* OJBADFGGOIL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCFOLDMOIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMCFOLDMOIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMCFOLDMOIG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FMCFOLDMOIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
