#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define GPGHDDBCOLJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13025FC0)
#define GPGHDDBCOLJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13025E50)
#define GPGHDDBCOLJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13025B20)
#define GPGHDDBCOLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13025FB0)

inline static constexpr unsigned int GPGHDDBCOLJ_TypeDefinitionIndex = 64504;

class GPGHDDBCOLJ : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PHCNNAAOHCH; // 0x18
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* HDNKMBMHMHB; // 0x28
	::UnityEngine::GameObject* HLJEMKPFEDI; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::EBCLJGKEICM* JHBMDLNNABN; // 0x40
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x48
	::UnityEngine::UI::Extension::UITabButton* LNONILEOGEC; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* CENHEALDLJM; // 0x60
	::UnityEngine::UI::Extension::UITabButtonGroup* OFAEKALBKAH; // 0x68
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x70
	::UnityEngine::GameObject* JDCJMKPHLIH; // 0x78
	::UnityEngine::UI::Extension::UITabButton* CHIDOJGINBC; // 0x80
	::UnityEngine::UI::Text* LACNOLMDADH; // 0x88
	::EBCLJGKEICM* HFHDEGJPFJD; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGHDDBCOLJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGHDDBCOLJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPGHDDBCOLJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPGHDDBCOLJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
