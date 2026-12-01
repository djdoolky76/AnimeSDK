#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIBackendRelicCollectWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;

#define BMJCPOHGEHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1402A580)
#define BMJCPOHGEHM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1402A400)
#define BMJCPOHGEHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14029FC0)
#define BMJCPOHGEHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1402A570)

inline static constexpr unsigned int BMJCPOHGEHM_TypeDefinitionIndex = 42245;

class BMJCPOHGEHM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* LNONILEOGEC; // 0x18
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Text* LACNOLMDADH; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIBackendRelicCollectWidgetController*>* CALOOBBAJGF; // 0x38
	::UnityEngine::GameObject* OIMMIJOILKB; // 0x40
	::UnityEngine::GameObject* HLJEMKPFEDI; // 0x48
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x50
	::UnityEngine::GameObject* JNADEHKOHCP; // 0x58
	::UnityEngine::GameObject* DAMAOCJJDEJ; // 0x60
	::UnityEngine::GameObject* LCEIGKNGHLN; // 0x68
	::UnityEngine::UI::Extension::UITabButton* CHIDOJGINBC; // 0x70
	::UnityEngine::GameObject* FNJAKJKEFIK; // 0x78
	::BAMNBJMCMFE* OFAEKALBKAH; // 0x80
	::UnityEngine::GameObject* DHPLJICBHIJ; // 0x88
	::UnityEngine::GameObject* MIAACNMAHLF; // 0x90
	::BAMNBJMCMFE* LLOCCLOJDCJ; // 0x98
	::EBCLJGKEICM* JHBMDLNNABN; // 0xA0
	::FBHGBBPGIDE* PHCNNAAOHCH; // 0xA8
	::UnityEngine::GameObject* HEGNCKJNNCC; // 0xB0
	::EBCLJGKEICM* MCNIPLFMCAG; // 0xB8
	::UnityEngine::GameObject* JDCJMKPHLIH; // 0xC0
	::EBCLJGKEICM* HFHDEGJPFJD; // 0xC8
	::FBHGBBPGIDE* HDNKMBMHMHB; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJCPOHGEHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMJCPOHGEHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMJCPOHGEHM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMJCPOHGEHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
