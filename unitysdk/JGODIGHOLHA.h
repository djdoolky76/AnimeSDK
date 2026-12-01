#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JGODIGHOLHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x163C2520)
#define JGODIGHOLHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x163C2450)
#define JGODIGHOLHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x163C2290)
#define JGODIGHOLHA__CTOR_OFFSET UNITYSDK_OFFSET(0x163C2510)

inline static constexpr unsigned int JGODIGHOLHA_TypeDefinitionIndex = 68078;

class JGODIGHOLHA : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::EBCLJGKEICM* GDMOINIMNDC; // 0x30
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BLDENDFBJGN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGODIGHOLHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGODIGHOLHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGODIGHOLHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGODIGHOLHA_OOMHGIGLFKE_OFFSET))(this);
	}
};
