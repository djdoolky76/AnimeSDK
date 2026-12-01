#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EFILFPGDFCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A35A30)
#define EFILFPGDFCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A359A0)
#define EFILFPGDFCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A357A0)
#define EFILFPGDFCK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A35A20)

inline static constexpr unsigned int EFILFPGDFCK_TypeDefinitionIndex = 52453;

class EFILFPGDFCK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EIHIGGJBFMD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LDOBEOFKKKO; // 0x20
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x28
	::UnityEngine::UI::Extension::UITabButton* JNLMAKNBPLP; // 0x30
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x40
	::FBHGBBPGIDE* ACDNHLPJHBE; // 0x48
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BPBNCENOBOM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFILFPGDFCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFILFPGDFCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFILFPGDFCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFILFPGDFCK_OOMHGIGLFKE_OFFSET))(this);
	}
};
