#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CHHGBMKPMAK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1761D6C0)
#define CHHGBMKPMAK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1761D5C0)
#define CHHGBMKPMAK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1761D2A0)
#define CHHGBMKPMAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1761D6B0)

inline static constexpr unsigned int CHHGBMKPMAK_TypeDefinitionIndex = 88828;

class CHHGBMKPMAK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::UI::Extension::UIImgEventTrigger* EJCPEBNGBLF; // 0x20
	::UnityEngine::RectTransform* OEDGAODKAJI; // 0x28
	::UnityEngine::RectTransform* EFHNJKHDBHP; // 0x30
	::UnityEngine::RectTransform* OAAGPDLCICJ; // 0x38
	::UnityEngine::Transform* MBLFOMKJEBG; // 0x40
	::UnityEngine::Transform* IICJLGKDFDE; // 0x48
	::UnityEngine::Transform* GMPGOFFLFFL; // 0x50
	::UnityEngine::Transform* LDCJDMDMCMG; // 0x58
	::UnityEngine::RectTransform* OMBMANPAPPJ; // 0x60
	::UnityEngine::CanvasGroup* IEIFMCHNDML; // 0x68
	::UnityEngine::RectTransform* HHFFGLKBECG; // 0x70
	::UnityEngine::Transform* JAJNJJNHGAC; // 0x78
	::UnityEngine::Transform* CDFPCHONAAG; // 0x80
	::UnityEngine::Transform* KFBBEFMGKKC; // 0x88
	::UnityEngine::RectTransform* BECOGKDKGJP; // 0x90
	::UnityEngine::Transform* IAICACMJKCC; // 0x98
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0xA0
	::UnityEngine::RectTransform* JPMJPBGCKEE; // 0xA8
	::UnityEngine::Transform* OHLDINPKAML; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHGBMKPMAK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHHGBMKPMAK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CHHGBMKPMAK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHHGBMKPMAK_OOMHGIGLFKE_OFFSET))(this);
	}
};
