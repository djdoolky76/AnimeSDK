#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define AFGAIKEFFMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1380D230)
#define AFGAIKEFFMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1380D0F0)
#define AFGAIKEFFMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1380CE10)
#define AFGAIKEFFMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1380D220)

inline static constexpr unsigned int AFGAIKEFFMO_TypeDefinitionIndex = 96690;

class AFGAIKEFFMO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x18
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x20
	::MoleMole::NotificationBadge* MPJHNBFJBBG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::UnityEngine::Transform* EHPBKBDBJNG; // 0x38
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x40
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CBLGJGCGPIP; // 0x50
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x58
	::UnityEngine::Transform* PMPEFFAIHEE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* EEFDMHPFFOE; // 0x68
	::UnityEngine::Transform* CHCCCMPBJDP; // 0x70
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x78
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x80
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGAIKEFFMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFGAIKEFFMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFGAIKEFFMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFGAIKEFFMO_OOMHGIGLFKE_OFFSET))(this);
	}
};
