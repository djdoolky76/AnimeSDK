#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define BJEAAIKKPNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B564EB0)
#define BJEAAIKKPNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B564E20)
#define BJEAAIKKPNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B564C70)
#define BJEAAIKKPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B564EA0)

inline static constexpr unsigned int BJEAAIKKPNG_TypeDefinitionIndex = 64905;

class BJEAAIKKPNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x18
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAAIKKPNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEAAIKKPNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BJEAAIKKPNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJEAAIKKPNG_OOMHGIGLFKE_OFFSET))(this);
	}
};
