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

#define NDGMFJPFOGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14FE01F0)
#define NDGMFJPFOGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14FE00E0)
#define NDGMFJPFOGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14FDFE50)
#define NDGMFJPFOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE01E0)

inline static constexpr unsigned int NDGMFJPFOGB_TypeDefinitionIndex = 85393;

class NDGMFJPFOGB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x18
	::UnityEngine::Animator* BJPMGBFMLAC; // 0x20
	::UnityEngine::RectTransform* IFICMOMOGMH; // 0x28
	::EBCLJGKEICM* JKEHFBCPHID; // 0x30
	::UnityEngine::Transform* DOFFJHONBOD; // 0x38
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x40
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x48
	::UnityEngine::CanvasGroup* LKKKFGHABFP; // 0x50
	::UnityEngine::Animation* MIKFPNCCEHG; // 0x58
	::FBHGBBPGIDE* HAIOGOKOJHK; // 0x60
	::UnityEngine::CanvasGroup* PLLBOKHJBNA; // 0x68
	::UnityEngine::RectTransform* FHNHLCHHMBD; // 0x70
	::UnityEngine::Transform* AGFBALDLKAG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGMFJPFOGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDGMFJPFOGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDGMFJPFOGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGMFJPFOGB_OOMHGIGLFKE_OFFSET))(this);
	}
};
