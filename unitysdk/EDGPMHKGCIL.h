#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EDGPMHKGCIL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F08DB0)
#define EDGPMHKGCIL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12F08C90)
#define EDGPMHKGCIL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F089A0)
#define EDGPMHKGCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F08DA0)

inline static constexpr unsigned int EDGPMHKGCIL_TypeDefinitionIndex = 61229;

class EDGPMHKGCIL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::EFDJPODAPIJ* BMKBHOKBPKK; // 0x28
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PKEEDNBICNB; // 0x38
	::JCDKDPFBJEG* NPPLFPMBMFK; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x50
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x58
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x60
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x68
	::FBHGBBPGIDE* GKDPPFEKPPO; // 0x70
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGPMHKGCIL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDGPMHKGCIL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGPMHKGCIL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EDGPMHKGCIL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
