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

#define AMAHCMHDKAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B08490)
#define AMAHCMHDKAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B08370)
#define AMAHCMHDKAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B080A0)
#define AMAHCMHDKAK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B08480)

inline static constexpr unsigned int AMAHCMHDKAK_TypeDefinitionIndex = 49573;

class AMAHCMHDKAK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x28
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x30
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x38
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x40
	::FBHGBBPGIDE* IPADACHJGMN; // 0x48
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x50
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x58
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x60
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x68
	::EBCLJGKEICM* JKEHFBCPHID; // 0x70
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAHCMHDKAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMAHCMHDKAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMAHCMHDKAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAHCMHDKAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
