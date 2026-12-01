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

#define JJGJDFDDGOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1628D830)
#define JJGJDFDDGOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1628D6D0)
#define JJGJDFDDGOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1628D3E0)
#define JJGJDFDDGOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1628D820)

inline static constexpr unsigned int JJGJDFDDGOF_TypeDefinitionIndex = 45695;

class JJGJDFDDGOF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IPADACHJGMN; // 0x18
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x20
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x38
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x40
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x48
	::UnityEngine::Transform* DOFFJHONBOD; // 0x50
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x58
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x60
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x68
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x70
	::EBCLJGKEICM* JKEHFBCPHID; // 0x78
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJDFDDGOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJGJDFDDGOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJGJDFDDGOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJGJDFDDGOF_OOMHGIGLFKE_OFFSET))(this);
	}
};
