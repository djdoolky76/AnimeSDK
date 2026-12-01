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
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JENNJEDGJKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C29C00)
#define JENNJEDGJKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C29AB0)
#define JENNJEDGJKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C296E0)
#define JENNJEDGJKD__CTOR_OFFSET UNITYSDK_OFFSET(0x19C29BF0)

inline static constexpr unsigned int JENNJEDGJKD_TypeDefinitionIndex = 68739;

class JENNJEDGJKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::FBHGBBPGIDE* IPADACHJGMN; // 0x28
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x30
	::UnityEngine::RectTransform* GDGBLBJDDDD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DGIDPOLEPFM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LPFNILHMMMA; // 0x48
	::FBHGBBPGIDE* HFMPEIKCFMC; // 0x50
	::UnityEngine::GameObject* JBAPKCHELMD; // 0x58
	::UnityEngine::GameObject* BDJILBICLBC; // 0x60
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x68
	::UnityEngine::GameObject* JHGFFDBBFKP; // 0x70
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x78
	::FBHGBBPGIDE* BPMKDCEOOPN; // 0x80
	::UnityEngine::UI::Text* IPBEPAIEHEO; // 0x88
	::UnityEngine::GameObject* CLDHPDFGIBF; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* FJPBHOAEDND; // 0x98
	::FBHGBBPGIDE* GIENNNOGOHE; // 0xA0
	::EBCLJGKEICM* JKEHFBCPHID; // 0xA8
	::UnityEngine::UI::Text* AJJDCJKGDFL; // 0xB0
	::UnityEngine::GameObject* AAEKFAELIPB; // 0xB8
	::UnityEngine::Animator* BJPMGBFMLAC; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNJEDGJKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JENNJEDGJKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JENNJEDGJKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENNJEDGJKD_OOMHGIGLFKE_OFFSET))(this);
	}
};
