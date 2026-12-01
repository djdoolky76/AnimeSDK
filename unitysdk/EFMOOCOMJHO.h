#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EFMOOCOMJHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1467D050)
#define EFMOOCOMJHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1467CF60)
#define EFMOOCOMJHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1467CDA0)
#define EFMOOCOMJHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1467D040)

inline static constexpr unsigned int EFMOOCOMJHO_TypeDefinitionIndex = 60808;

class EFMOOCOMJHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x18
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x30
	::UnityEngine::UI::VerticalLayoutGroup* NKAJHGBCJGB; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMOOCOMJHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFMOOCOMJHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFMOOCOMJHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMOOCOMJHO_OOMHGIGLFKE_OFFSET))(this);
	}
};
