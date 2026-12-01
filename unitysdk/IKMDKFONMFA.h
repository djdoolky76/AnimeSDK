#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoQTEBtnAnimEvtsHandler; }
namespace MoleMole { class TweenBar; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKMDKFONMFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146F9A30)
#define IKMDKFONMFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146F98D0)
#define IKMDKFONMFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146F95F0)
#define IKMDKFONMFA__CTOR_OFFSET UNITYSDK_OFFSET(0x146F9A20)

inline static constexpr unsigned int IKMDKFONMFA_TypeDefinitionIndex = 55250;

class IKMDKFONMFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DPKOOEJPDDJ; // 0x18
	::UnityEngine::RectTransform* BGEDFAPFBDE; // 0x20
	::FBHGBBPGIDE* MLAFNDDBGID; // 0x28
	::UnityEngine::RectTransform* MECMPCHCPDJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EOBEIOJOFFL; // 0x38
	::UnityEngine::RectTransform* FAGOJEFLLPL; // 0x40
	::UnityEngine::Animation* AGAOEJBDKAA; // 0x48
	::UnityEngine::UI::Text* IHEOCOMKDCM; // 0x50
	::UnityEngine::RectTransform* KFHGIDGODGI; // 0x58
	::FBHGBBPGIDE* IIMEKGEDDNN; // 0x60
	::EBCLJGKEICM* OGMCFGIIODG; // 0x68
	::EBCLJGKEICM* ANLGNODNLAP; // 0x70
	::MoleMole::TweenBar* HJJFFHJHHKH; // 0x78
	::MoleMole::MonoQTEBtnAnimEvtsHandler* BFAJJFCOGNP; // 0x80
	::EBCLJGKEICM* KBGPMOGNPKK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMDKFONMFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKMDKFONMFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMDKFONMFA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKMDKFONMFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
