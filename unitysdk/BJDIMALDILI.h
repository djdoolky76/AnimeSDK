#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BJDIMALDILI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18196110)
#define BJDIMALDILI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18195EE0)
#define BJDIMALDILI__CTOR_OFFSET UNITYSDK_OFFSET(0x18196100)

inline static constexpr unsigned int BJDIMALDILI_TypeDefinitionIndex = 50198;

class BJDIMALDILI : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* CLJEKEAPIGK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FOAFFICLFGF; // 0x20
	::UnityEngine::RectTransform* NJCEPOLODHJ; // 0x28
	::UnityEngine::RectTransform* FEICDGILLDD; // 0x30
	::JCDKDPFBJEG* MDAHBLPGFII; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KCDKFBBENFO; // 0x40
	::JCDKDPFBJEG* IGEJLLAKKDF; // 0x48
	::UnityEngine::RectTransform* PPBKLGKNDMK; // 0x50
	::UnityEngine::RectTransform* AFFKADPFJNL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PCMIAHKJAMN; // 0x60
	::JCDKDPFBJEG* PGFAIJDKCFB; // 0x68
	::UnityEngine::RectTransform* PIAGCJGMMLG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LABAGNHCJFH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDIMALDILI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJDIMALDILI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJDIMALDILI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
