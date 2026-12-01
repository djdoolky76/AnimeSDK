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

#define JDAMHAPOBKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165BA2B0)
#define JDAMHAPOBKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165BA1E0)
#define JDAMHAPOBKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165B9F90)
#define JDAMHAPOBKO__CTOR_OFFSET UNITYSDK_OFFSET(0x165BA2A0)

inline static constexpr unsigned int JDAMHAPOBKO_TypeDefinitionIndex = 42856;

class JDAMHAPOBKO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::FBHGBBPGIDE* MGCOINAMEOA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x28
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x40
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x48
	::UnityEngine::GameObject* PMEMCLNHDJD; // 0x50
	::MoleMole::NotificationBadgeEx* JAAIJBPKLAJ; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAMHAPOBKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDAMHAPOBKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDAMHAPOBKO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDAMHAPOBKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
