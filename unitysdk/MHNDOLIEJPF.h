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

#define MHNDOLIEJPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D8FE30)
#define MHNDOLIEJPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D8FCE0)
#define MHNDOLIEJPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D8F9A0)
#define MHNDOLIEJPF__CTOR_OFFSET UNITYSDK_OFFSET(0x11D8FE20)

inline static constexpr unsigned int MHNDOLIEJPF_TypeDefinitionIndex = 92542;

class MHNDOLIEJPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x20
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x38
	::FBHGBBPGIDE* IPADACHJGMN; // 0x40
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x48
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x60
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x68
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78
	::JCDKDPFBJEG* JEMNAOIOMPE; // 0x80
	::FBHGBBPGIDE* HAIOGOKOJHK; // 0x88
	::JCDKDPFBJEG* MEFFJCNNMJG; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNDOLIEJPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHNDOLIEJPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHNDOLIEJPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MHNDOLIEJPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
