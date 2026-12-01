#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EMNAMJMHGPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BAD6CD0)
#define EMNAMJMHGPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BAD6C20)
#define EMNAMJMHGPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAD6A30)
#define EMNAMJMHGPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD6CC0)

inline static constexpr unsigned int EMNAMJMHGPG_TypeDefinitionIndex = 95350;

class EMNAMJMHGPG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::JCDKDPFBJEG* POMBDNNOIGD; // 0x20
	::UnityEngine::RectTransform* JMNIFDDFNNM; // 0x28
	::EBCLJGKEICM* GEGOCIINCKG; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNAMJMHGPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMNAMJMHGPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMNAMJMHGPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMNAMJMHGPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
