#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define HJPIDKCOBGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178D0820)
#define HJPIDKCOBGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178D06D0)
#define HJPIDKCOBGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178D0220)
#define HJPIDKCOBGH__CTOR_OFFSET UNITYSDK_OFFSET(0x178D0810)

inline static constexpr unsigned int HJPIDKCOBGH_TypeDefinitionIndex = 66786;

class HJPIDKCOBGH : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x20
	::UnityEngine::Transform* DOFFJHONBOD; // 0x28
	::UnityEngine::CanvasGroup* GJIEOGJFEJO; // 0x30
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x38
	::UnityEngine::CanvasGroup* FDAMAONBEEF; // 0x40
	::JCDKDPFBJEG* EOBPMGPGGMC; // 0x48
	::JCDKDPFBJEG* BNHNNPNMAFH; // 0x50
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x58
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x60
	::EBCLJGKEICM* JKEHFBCPHID; // 0x68
	::FBHGBBPGIDE* IPADACHJGMN; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78
	::JCDKDPFBJEG* CENJAIOBPMK; // 0x80
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x88
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x90
	::JCDKDPFBJEG* BBFDIABMOFD; // 0x98
	::UnityEngine::Transform* ACBKCMOGNMI; // 0xA0
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0xA8
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0xB0
	::UnityEngine::Transform* AGFBALDLKAG; // 0xB8
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0xC0
	::UnityEngine::Transform* JJIMIFCKIAI; // 0xC8
	::JCDKDPFBJEG* MIKFPNCCEHG; // 0xD0
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0xD8
	::FBHGBBPGIDE* AKKINKOCFFE; // 0xE0
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0xE8
	::UnityEngine::Animator* BJPMGBFMLAC; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPIDKCOBGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJPIDKCOBGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPIDKCOBGH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJPIDKCOBGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
