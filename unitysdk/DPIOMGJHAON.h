#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPIOMGJHAON_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B63CE0)
#define DPIOMGJHAON_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B63C10)
#define DPIOMGJHAON_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B63950)
#define DPIOMGJHAON__CTOR_OFFSET UNITYSDK_OFFSET(0x19B63CD0)

inline static constexpr unsigned int DPIOMGJHAON_TypeDefinitionIndex = 48971;

class DPIOMGJHAON : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ENOABPMEECK; // 0x18
	::JCDKDPFBJEG* PCMLGACGJBD; // 0x20
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* EJDFBINGOOK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DNGCGKDHCMA; // 0x30
	::EFDJPODAPIJ* OMKAPIHCNPL; // 0x38
	::FBHGBBPGIDE* DFIMKNLMGCE; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::JCDKDPFBJEG* HIALICNBMHK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EHOCMCJFOEO; // 0x58
	::JCDKDPFBJEG* FBEILONFNKC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BGMDKHGOJDF; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOMGJHAON__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPIOMGJHAON_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPIOMGJHAON_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPIOMGJHAON_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
