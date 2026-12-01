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

#define CENKPFLOGBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18493DA0)
#define CENKPFLOGBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18493C50)
#define CENKPFLOGBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18493940)
#define CENKPFLOGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x18493D90)

inline static constexpr unsigned int CENKPFLOGBN_TypeDefinitionIndex = 80655;

class CENKPFLOGBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x38
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x58
	::FBHGBBPGIDE* IPADACHJGMN; // 0x60
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x68
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CENKPFLOGBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CENKPFLOGBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CENKPFLOGBN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CENKPFLOGBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
