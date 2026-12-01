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

#define NFKPKBPKNPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10D78600)
#define NFKPKBPKNPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10D78550)
#define NFKPKBPKNPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10D78310)
#define NFKPKBPKNPO__CTOR_OFFSET UNITYSDK_OFFSET(0x10D785F0)

inline static constexpr unsigned int NFKPKBPKNPO_TypeDefinitionIndex = 53783;

class NFKPKBPKNPO : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x20
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x28
	::UnityEngine::GameObject* HCPECMHLANH; // 0x30
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x48
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x50
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKPKBPKNPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFKPKBPKNPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFKPKBPKNPO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NFKPKBPKNPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
