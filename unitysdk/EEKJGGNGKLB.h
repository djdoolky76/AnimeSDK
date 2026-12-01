#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define EEKJGGNGKLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC70A60)
#define EEKJGGNGKLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC70920)
#define EEKJGGNGKLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC70600)
#define EEKJGGNGKLB__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC70A50)

inline static constexpr unsigned int EEKJGGNGKLB_TypeDefinitionIndex = 62834;

class EEKJGGNGKLB : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MMLFGFBKFPC; // 0x18
	::EBCLJGKEICM* DGHKHKAIHBE; // 0x20
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x28
	::UnityEngine::CanvasGroup* MOCPCJELJIL; // 0x30
	::EFDJPODAPIJ* FGFELEDKGFI; // 0x38
	::UnityEngine::RectTransform* NHKPDHBEJFJ; // 0x40
	::EBCLJGKEICM* AEFDMBACAFP; // 0x48
	::UnityEngine::RectTransform* LKPBADLNNBP; // 0x50
	::MoleMole::MonoInputKey* LGPODLBMKPM; // 0x58
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x60
	::EBCLJGKEICM* LJNJLBAILFO; // 0x68
	::EBCLJGKEICM* EFFNPFGKINI; // 0x70
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x78
	::UnityEngine::RectTransform* JJFEHAOCMIE; // 0x80
	::JCDKDPFBJEG* GCNFEPHOFJF; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKJGGNGKLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEKJGGNGKLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEKJGGNGKLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EEKJGGNGKLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
