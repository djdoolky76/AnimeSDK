#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define APGBGJOHOOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C5B740)
#define APGBGJOHOOK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C5B650)
#define APGBGJOHOOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C5B420)
#define APGBGJOHOOK__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5B730)

inline static constexpr unsigned int APGBGJOHOOK_TypeDefinitionIndex = 57773;

class APGBGJOHOOK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* PCMOHBEPJPA; // 0x18
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x20
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x28
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x30
	::MoleMole::ImgTextParserBase* DEEHGNEELFE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40
	::UnityEngine::Animation* OFDPLMBNEKA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGBGJOHOOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APGBGJOHOOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APGBGJOHOOK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APGBGJOHOOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
