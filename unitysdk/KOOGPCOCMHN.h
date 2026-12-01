#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define KOOGPCOCMHN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180B2BE0)
#define KOOGPCOCMHN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180B2AD0)
#define KOOGPCOCMHN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180B2840)
#define KOOGPCOCMHN__CTOR_OFFSET UNITYSDK_OFFSET(0x180B2BD0)

inline static constexpr unsigned int KOOGPCOCMHN_TypeDefinitionIndex = 55042;

class KOOGPCOCMHN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* LKKKFGHABFP; // 0x18
	::FBHGBBPGIDE* HAIOGOKOJHK; // 0x20
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::UnityEngine::Transform* AGFBALDLKAG; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::UnityEngine::RectTransform* IFICMOMOGMH; // 0x50
	::UnityEngine::Animation* MIKFPNCCEHG; // 0x58
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x60
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x68
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x70
	::UnityEngine::Transform* DOFFJHONBOD; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGPCOCMHN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOOGPCOCMHN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOOGPCOCMHN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOOGPCOCMHN_OOMHGIGLFKE_OFFSET))(this);
	}
};
