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

#define OCDIMNPLOHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12069E40)
#define OCDIMNPLOHM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12069CF0)
#define OCDIMNPLOHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x120698F0)
#define OCDIMNPLOHM__CTOR_OFFSET UNITYSDK_OFFSET(0x12069E30)

inline static constexpr unsigned int OCDIMNPLOHM_TypeDefinitionIndex = 85172;

class OCDIMNPLOHM : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* MIKFPNCCEHG; // 0x18
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x20
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x28
	::UnityEngine::Transform* ACBKCMOGNMI; // 0x30
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x38
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x40
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x58
	::FBHGBBPGIDE* AKKINKOCFFE; // 0x60
	::JCDKDPFBJEG* MPKHNJGJCNM; // 0x68
	::EBCLJGKEICM* JKEHFBCPHID; // 0x70
	::UnityEngine::RectTransform* IKJHLFBMPOM; // 0x78
	::UnityEngine::Transform* JJIMIFCKIAI; // 0x80
	::JCDKDPFBJEG* CJMBMKBICEG; // 0x88
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x90
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x98
	::FBHGBBPGIDE* IPADACHJGMN; // 0xA0
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0xA8
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0xB0
	::UIControllerExtensionData* KHIFEGNFIBE; // 0xB8
	::UnityEngine::CanvasGroup* GJIEOGJFEJO; // 0xC0
	::UnityEngine::Transform* AGFBALDLKAG; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIMNPLOHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIMNPLOHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCDIMNPLOHM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCDIMNPLOHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
