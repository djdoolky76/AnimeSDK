#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NMKOPOPGDHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x141048F0)
#define NMKOPOPGDHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14104840)
#define NMKOPOPGDHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14104640)
#define NMKOPOPGDHL__CTOR_OFFSET UNITYSDK_OFFSET(0x141048E0)

inline static constexpr unsigned int NMKOPOPGDHL_TypeDefinitionIndex = 52297;

class NMKOPOPGDHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::HorizontalLayoutGroup* JKNFNMNNOFD; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x28
	::UnityEngine::CanvasGroup* HAEKBCNCIDA; // 0x30
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKOPOPGDHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMKOPOPGDHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKOPOPGDHL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMKOPOPGDHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
