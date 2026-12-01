#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define LGHBHIHDEKE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16813C90)
#define LGHBHIHDEKE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16813BE0)
#define LGHBHIHDEKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x168138D0)
#define LGHBHIHDEKE__CTOR_OFFSET UNITYSDK_OFFSET(0x16813C80)

inline static constexpr unsigned int LGHBHIHDEKE_TypeDefinitionIndex = 86750;

class LGHBHIHDEKE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KLJFCEIHNFG; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::RectTransform* PAHMMOMNIFE; // 0x28
	::UnityEngine::Transform* CFHMEMLHKDD; // 0x30
	::FBHGBBPGIDE* JDBOGKHJEEN; // 0x38
	::UnityEngine::RectTransform* GIIIBLBGLAD; // 0x40
	::UnityEngine::RectTransform* LLKLJJLNDLK; // 0x48
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x50
	::FBHGBBPGIDE* CCLIFPHMPAC; // 0x58
	::UnityEngine::CanvasGroup* KEMPAACFBHH; // 0x60
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x68
	::JCDKDPFBJEG* JPPCAGCOHCB; // 0x70
	::UnityEngine::RectTransform* ILKOLGADFJM; // 0x78
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x80
	::UnityEngine::RectTransform* NHCGEHGNPFG; // 0x88
	::UnityEngine::RectTransform* OKCAGNDOEDF; // 0x90
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHBHIHDEKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGHBHIHDEKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGHBHIHDEKE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGHBHIHDEKE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
