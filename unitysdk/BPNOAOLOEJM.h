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

#define BPNOAOLOEJM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x174841E0)
#define BPNOAOLOEJM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17484110)
#define BPNOAOLOEJM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17483F10)
#define BPNOAOLOEJM__CTOR_OFFSET UNITYSDK_OFFSET(0x174841D0)

inline static constexpr unsigned int BPNOAOLOEJM_TypeDefinitionIndex = 94015;

class BPNOAOLOEJM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x30
	::FBHGBBPGIDE* FACJDCDGIBC; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::FBHGBBPGIDE* BBNOEFHFDEH; // 0x48
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNOAOLOEJM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPNOAOLOEJM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPNOAOLOEJM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPNOAOLOEJM_OOMHGIGLFKE_OFFSET))(this);
	}
};
