#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCAPGCLPNJI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1583C510)
#define KCAPGCLPNJI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1583C410)
#define KCAPGCLPNJI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1583C150)
#define KCAPGCLPNJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1583C500)

inline static constexpr unsigned int KCAPGCLPNJI_TypeDefinitionIndex = 68597;

class KCAPGCLPNJI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::UnityEngine::GameObject* BIKDPFFMJEI; // 0x20
	::UnityEngine::GameObject* MMHOJOMEBED; // 0x28
	::UnityEngine::CanvasGroup* NCPNKGNHJBG; // 0x30
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x38
	::UnityEngine::GameObject* IGDAKAKOIOO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x48
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x50
	::UnityEngine::GameObject* GBHGFPHOIMO; // 0x58
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x60
	::FBHGBBPGIDE* EGFCOHNOFNP; // 0x68
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x70
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x78
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPGCLPNJI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCAPGCLPNJI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCAPGCLPNJI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCAPGCLPNJI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
