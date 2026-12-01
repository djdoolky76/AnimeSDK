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

#define DGLLCLBHBMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1043B620)
#define DGLLCLBHBMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1043B510)
#define DGLLCLBHBMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1043B280)
#define DGLLCLBHBMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1043B610)

inline static constexpr unsigned int DGLLCLBHBMC_TypeDefinitionIndex = 57075;

class DGLLCLBHBMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x18
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x20
	::UnityEngine::Animation* MIKFPNCCEHG; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x38
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x40
	::EBCLJGKEICM* JKEHFBCPHID; // 0x48
	::FBHGBBPGIDE* HAIOGOKOJHK; // 0x50
	::UnityEngine::CanvasGroup* LKKKFGHABFP; // 0x58
	::UnityEngine::RectTransform* IFICMOMOGMH; // 0x60
	::UnityEngine::Transform* DOFFJHONBOD; // 0x68
	::UnityEngine::Transform* AGFBALDLKAG; // 0x70
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLLCLBHBMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGLLCLBHBMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGLLCLBHBMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGLLCLBHBMC_OOMHGIGLFKE_OFFSET))(this);
	}
};
