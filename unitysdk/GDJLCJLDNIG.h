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

#define GDJLCJLDNIG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1989B070)
#define GDJLCJLDNIG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1989AF50)
#define GDJLCJLDNIG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1989AC80)
#define GDJLCJLDNIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1989B060)

inline static constexpr unsigned int GDJLCJLDNIG_TypeDefinitionIndex = 96852;

class GDJLCJLDNIG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0x18
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x20
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x58
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x60
	::FBHGBBPGIDE* IPADACHJGMN; // 0x68
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x70
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDJLCJLDNIG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDJLCJLDNIG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDJLCJLDNIG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDJLCJLDNIG_OOMHGIGLFKE_OFFSET))(this);
	}
};
