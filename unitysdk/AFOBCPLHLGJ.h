#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFOBCPLHLGJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AFEE70)
#define AFOBCPLHLGJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15AFED50)
#define AFOBCPLHLGJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AFEA40)
#define AFOBCPLHLGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15AFEE60)

inline static constexpr unsigned int AFOBCPLHLGJ_TypeDefinitionIndex = 82191;

class AFOBCPLHLGJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDNFMFCAPEO; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::MoleMole::NotificationBadgeEx* OBCMEBMAAGK; // 0x28
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x30
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x38
	::UnityEngine::RectTransform* JHODIFMKLPD; // 0x40
	::UnityEngine::RectTransform* PBKIJOHELLI; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::FBHGBBPGIDE* LKFGEHPMPCB; // 0x58
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x60
	::FBHGBBPGIDE* MAJHBJBOGNP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x70
	::FBHGBBPGIDE* BFEKPMFNOPH; // 0x78
	::UnityEngine::RectTransform* DILCPENJKIA; // 0x80
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x88
	::UnityEngine::RectTransform* GPMNJCFDPND; // 0x90
	::UnityEngine::RectTransform* JPIMFCMNMJD; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOBCPLHLGJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFOBCPLHLGJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFOBCPLHLGJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFOBCPLHLGJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
