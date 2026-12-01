#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JMOOGCFAOGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x162968B0)
#define JMOOGCFAOGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x162967C0)
#define JMOOGCFAOGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16296610)
#define JMOOGCFAOGA__CTOR_OFFSET UNITYSDK_OFFSET(0x162968A0)

inline static constexpr unsigned int JMOOGCFAOGA_TypeDefinitionIndex = 50184;

class JMOOGCFAOGA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::MonoUITableScrollV2* CJDNALECECH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OGHNPKJDLDJ; // 0x28
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AOGIPKDOADO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOOGCFAOGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMOOGCFAOGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMOOGCFAOGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMOOGCFAOGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
