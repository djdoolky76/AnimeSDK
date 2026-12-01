#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PGGIANPAPKH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF1CB20)
#define PGGIANPAPKH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF1CA20)
#define PGGIANPAPKH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF1C740)
#define PGGIANPAPKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF1CB10)

inline static constexpr unsigned int PGGIANPAPKH_TypeDefinitionIndex = 53784;

class PGGIANPAPKH : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JHABBKFJNCK; // 0x20
	::UnityEngine::GameObject* JBCKKPJPNOA; // 0x28
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x40
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x48
	::UnityEngine::GameObject* MDBKAPMJEML; // 0x50
	::MoleMole::NotificationBadge* CPCNCLGOOFN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x78
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* DLAEFJKKJDO; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGIANPAPKH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGGIANPAPKH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGIANPAPKH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGGIANPAPKH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
