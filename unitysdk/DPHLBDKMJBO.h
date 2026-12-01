#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPHLBDKMJBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D2D4A0)
#define DPHLBDKMJBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D2D3F0)
#define DPHLBDKMJBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D2D1B0)
#define DPHLBDKMJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D2D490)

inline static constexpr unsigned int DPHLBDKMJBO_TypeDefinitionIndex = 39588;

class DPHLBDKMJBO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KLFMEDBNEND; // 0x18
	::MonoUITableScrollV2* GBGJMNDNIGO; // 0x20
	::MonoUITableScrollV2* PIIOFICLFMJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x38
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x40
	::UnityEngine::RectTransform* KEACLOGIJPL; // 0x48
	::MonoUITableScrollV2* JEDBOKOLAKM; // 0x50
	::UnityEngine::RectTransform* NNDNJMELONG; // 0x58
	::EBCLJGKEICM* NKBPIPAPELN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHLBDKMJBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPHLBDKMJBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPHLBDKMJBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHLBDKMJBO_OOMHGIGLFKE_OFFSET))(this);
	}
};
