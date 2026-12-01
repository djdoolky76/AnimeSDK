#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJJAJPDBCAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14DBA180)
#define JJJAJPDBCAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14DBA040)
#define JJJAJPDBCAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBA170)

inline static constexpr unsigned int JJJAJPDBCAN_TypeDefinitionIndex = 65300;

class JJJAJPDBCAN : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCHOENBMNJL; // 0x28
	::MoleMole::UIGeneralButtonController* FADCKGGCAKE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* JDBAFEJMHIF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJAJPDBCAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJJAJPDBCAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJJAJPDBCAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
