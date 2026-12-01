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

#define IDKKNAMAHKC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D01540)
#define IDKKNAMAHKC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D01430)
#define IDKKNAMAHKC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D011A0)
#define IDKKNAMAHKC__CTOR_OFFSET UNITYSDK_OFFSET(0x19D01530)

inline static constexpr unsigned int IDKKNAMAHKC_TypeDefinitionIndex = 93820;

class IDKKNAMAHKC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x18
	::UnityEngine::CanvasGroup* LKKKFGHABFP; // 0x20
	::UnityEngine::Transform* AGFBALDLKAG; // 0x28
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::UnityEngine::Animation* MIKFPNCCEHG; // 0x50
	::UnityEngine::RectTransform* IFICMOMOGMH; // 0x58
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x60
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x68
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x70
	::FBHGBBPGIDE* HAIOGOKOJHK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKKNAMAHKC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDKKNAMAHKC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IDKKNAMAHKC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKKNAMAHKC_OOMHGIGLFKE_OFFSET))(this);
	}
};
