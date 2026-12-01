#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIButtonPosHandler; }
namespace MoleMole { class UIButtonSizeHandler; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define OFBCOIBLJEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149F8F10)
#define OFBCOIBLJEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149F8DC0)
#define OFBCOIBLJEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149F8A60)
#define OFBCOIBLJEF__CTOR_OFFSET UNITYSDK_OFFSET(0x149F8F00)

inline static constexpr unsigned int OFBCOIBLJEF_TypeDefinitionIndex = 59983;

class OFBCOIBLJEF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKCFEIJPHI; // 0x18
	::JCDKDPFBJEG* LEGDOKJAABD; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::MoleMole::UIButtonPosHandler* BPEDHHMDPEC; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::JCDKDPFBJEG* IPALPNCEKGM; // 0x40
	::FBHGBBPGIDE* IPADACHJGMN; // 0x48
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::MoleMole::UIButtonSizeHandler* DBICAAGDDOL; // 0x60
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x68
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x70
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x78
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x80
	::UnityEngine::GameObject* KNINPKAAPGP; // 0x88
	::JCDKDPFBJEG* OAKLOBJLLKD; // 0x90
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBCOIBLJEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFBCOIBLJEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OFBCOIBLJEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFBCOIBLJEF_OOMHGIGLFKE_OFFSET))(this);
	}
};
