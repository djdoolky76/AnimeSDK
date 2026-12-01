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

#define BDLDDILHCKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEAF210)
#define BDLDDILHCKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEAF0A0)
#define BDLDDILHCKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEAECE0)
#define BDLDDILHCKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEAF200)

inline static constexpr unsigned int BDLDDILHCKP_TypeDefinitionIndex = 56970;

class BDLDDILHCKP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IPADACHJGMN; // 0x18
	::UnityEngine::RectTransform* NDJHCMPJBMD; // 0x20
	::UnityEngine::RectTransform* PPMLJDBPEOP; // 0x28
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x30
	::EBCLJGKEICM* JKEHFBCPHID; // 0x38
	::UnityEngine::RectTransform* JNBIKANNIJN; // 0x40
	::UnityEngine::RectTransform* IFKNNMDFEHN; // 0x48
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x50
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60
	::UnityEngine::RectTransform* LJCCHBLOPAL; // 0x68
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x70
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x78
	::UnityEngine::RectTransform* AEMDDICFLFJ; // 0x80
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x98
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0xA0
	::UnityEngine::Transform* DOFFJHONBOD; // 0xA8
	::JCDKDPFBJEG* NENAKEFNIAO; // 0xB0
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLDDILHCKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDLDDILHCKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDLDDILHCKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDLDDILHCKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
