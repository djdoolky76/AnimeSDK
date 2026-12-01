#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EKPEIDLLLFL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D50A50)
#define EKPEIDLLLFL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D50960)
#define EKPEIDLLLFL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D50740)
#define EKPEIDLLLFL__CTOR_OFFSET UNITYSDK_OFFSET(0x16D50A40)

inline static constexpr unsigned int EKPEIDLLLFL_TypeDefinitionIndex = 78318;

class EKPEIDLLLFL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LLHGHDBGGCL; // 0x20
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x28
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x50
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x58
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPEIDLLLFL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKPEIDLLLFL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKPEIDLLLFL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EKPEIDLLLFL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
