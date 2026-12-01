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
namespace UnityEngine::UI { class Text; }

#define FOCHNPJDDEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CF4870)
#define FOCHNPJDDEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CF4720)
#define FOCHNPJDDEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CF43F0)
#define FOCHNPJDDEA__CTOR_OFFSET UNITYSDK_OFFSET(0x15CF4860)

inline static constexpr unsigned int FOCHNPJDDEA_TypeDefinitionIndex = 59393;

class FOCHNPJDDEA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x18
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x38
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x40
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x48
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x50
	::FBHGBBPGIDE* IPADACHJGMN; // 0x58
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x60
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x68
	::UnityEngine::GameObject* NPDPHKMOHAH; // 0x70
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x78
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x80
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCHNPJDDEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOCHNPJDDEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOCHNPJDDEA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FOCHNPJDDEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
