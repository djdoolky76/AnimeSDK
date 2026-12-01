#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KMOCDCIJIDD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180AFC90)
#define KMOCDCIJIDD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180AFBA0)
#define KMOCDCIJIDD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180AF9A0)
#define KMOCDCIJIDD__CTOR_OFFSET UNITYSDK_OFFSET(0x180AFC80)

inline static constexpr unsigned int KMOCDCIJIDD_TypeDefinitionIndex = 76846;

class KMOCDCIJIDD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PCLJJOMJIME; // 0x20
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::UnityEngine::Transform* FGMCPOFNELC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OADNKHBBJDO; // 0x50
	::UnityEngine::Transform* PEIPGIFJALI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCDCIJIDD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMOCDCIJIDD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOCDCIJIDD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KMOCDCIJIDD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
