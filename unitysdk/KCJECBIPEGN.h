#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCJECBIPEGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C402280)
#define KCJECBIPEGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C402170)
#define KCJECBIPEGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C401EE0)
#define KCJECBIPEGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C402270)

inline static constexpr unsigned int KCJECBIPEGN_TypeDefinitionIndex = 67184;

class KCJECBIPEGN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* AINDNMGKGLH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x40
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x50
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x58
	::MoleMole::NotificationBadge* CPCNCLGOOFN; // 0x60
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MDPCAAJGNAM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJECBIPEGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCJECBIPEGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCJECBIPEGN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCJECBIPEGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
