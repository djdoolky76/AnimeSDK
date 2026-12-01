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
namespace UnityEngine::UI { class Text; }

#define LOPLCNNEFDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12E6FD70)
#define LOPLCNNEFDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12E6FC50)
#define LOPLCNNEFDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12E6F980)
#define LOPLCNNEFDO__CTOR_OFFSET UNITYSDK_OFFSET(0x12E6FD60)

inline static constexpr unsigned int LOPLCNNEFDO_TypeDefinitionIndex = 58529;

class LOPLCNNEFDO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x18
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x20
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x28
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x30
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x38
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x40
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x48
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x50
	::EBCLJGKEICM* JKEHFBCPHID; // 0x58
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x60
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x68
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x70
	::FBHGBBPGIDE* IPADACHJGMN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPLCNNEFDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOPLCNNEFDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOPLCNNEFDO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LOPLCNNEFDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
