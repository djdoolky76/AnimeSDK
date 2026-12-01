#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IFGOIJMBCML_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A133790)
#define IFGOIJMBCML_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A1336B0)
#define IFGOIJMBCML_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A133360)
#define IFGOIJMBCML__CTOR_OFFSET UNITYSDK_OFFSET(0x1A133780)

inline static constexpr unsigned int IFGOIJMBCML_TypeDefinitionIndex = 86975;

class IFGOIJMBCML : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PPPHNHBFPCH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PMPFAALAEEA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* ICHHNHFLJOL; // 0x28
	::MoleMole::UIGeneralButtonController* KJGBKDMECCM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OONFBAAFGIN; // 0x38
	::UnityEngine::GameObject* BHJAKNGAJEB; // 0x40
	::UnityEngine::GameObject* KCCGNCKFGAC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OLMGMLHAMEE; // 0x50
	::UnityEngine::GameObject* ADBOOGFOKAJ; // 0x58
	::EBCLJGKEICM* CIHDCDBEIEM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GCJPLELLMOC; // 0x70
	::UnityEngine::GameObject* DOGKJLNFCDB; // 0x78
	::UnityEngine::GameObject* DIIADLCHPLK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KEAALBIGNGI; // 0x88
	::EBCLJGKEICM* EAOAJIDMGGJ; // 0x90
	::EBCLJGKEICM* KNBGBKOELEJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KHCDKGBHEKP; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* KLBJKPDMPCH; // 0xA8
	::UnityEngine::GameObject* KMFDBMAGFPC; // 0xB0
	::UnityEngine::GameObject* EJEMCNIPCMB; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGOIJMBCML__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFGOIJMBCML_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFGOIJMBCML_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFGOIJMBCML_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
