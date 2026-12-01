#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKIDFFLMKFG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C9FE60)
#define GKIDFFLMKFG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C9FDB0)
#define GKIDFFLMKFG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C9FB40)
#define GKIDFFLMKFG__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9FE50)

inline static constexpr unsigned int GKIDFFLMKFG_TypeDefinitionIndex = 62989;

class GKIDFFLMKFG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::UnityEngine::GameObject* KHANFGMKLAJ; // 0x20
	::UnityEngine::GameObject* OKLOJGBOGOD; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::UnityEngine::GameObject* OHACDHKGDPC; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::EBCLJGKEICM* PNOBMJALFGJ; // 0x48
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x58
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x60
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x68
	::UnityEngine::GameObject* HFAAOJGDBBP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDFFLMKFG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKIDFFLMKFG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKIDFFLMKFG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKIDFFLMKFG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
