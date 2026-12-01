#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDIMPGLIHCN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178FE960)
#define JDIMPGLIHCN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178FE890)
#define JDIMPGLIHCN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178FE630)
#define JDIMPGLIHCN__CTOR_OFFSET UNITYSDK_OFFSET(0x178FE950)

inline static constexpr unsigned int JDIMPGLIHCN_TypeDefinitionIndex = 43570;

class JDIMPGLIHCN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PPDBLMFBEKA; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::CanvasGroup* PCMLGACGJBD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x38
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PGFBLNENNJK; // 0x58
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JDCDAGMAOKM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMPGLIHCN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDIMPGLIHCN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDIMPGLIHCN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDIMPGLIHCN_OOMHGIGLFKE_OFFSET))(this);
	}
};
