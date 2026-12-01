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

#define HLBGNHBLBBC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A414290)
#define HLBGNHBLBBC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A414140)
#define HLBGNHBLBBC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A413D30)
#define HLBGNHBLBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A414280)

inline static constexpr unsigned int HLBGNHBLBBC_TypeDefinitionIndex = 53561;

class HLBGNHBLBBC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x18
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x20
	::JCDKDPFBJEG* FINECOKPHEB; // 0x28
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x30
	::UnityEngine::Transform* JJIMIFCKIAI; // 0x38
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x40
	::UnityEngine::Transform* ACBKCMOGNMI; // 0x48
	::EBCLJGKEICM* JKEHFBCPHID; // 0x50
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x58
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::JCDKDPFBJEG* IBBKALALLPN; // 0x70
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x78
	::UnityEngine::CanvasGroup* GJIEOGJFEJO; // 0x80
	::JCDKDPFBJEG* MIKFPNCCEHG; // 0x88
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x90
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x98
	::UnityEngine::Transform* DOFFJHONBOD; // 0xA0
	::FBHGBBPGIDE* AKKINKOCFFE; // 0xA8
	::UnityEngine::Transform* AGFBALDLKAG; // 0xB0
	::FBHGBBPGIDE* IPADACHJGMN; // 0xB8
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0xC0
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBGNHBLBBC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBGNHBLBBC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLBGNHBLBBC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HLBGNHBLBBC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
