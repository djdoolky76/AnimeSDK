#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AIOOEMACMKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18D8DB90)
#define AIOOEMACMKD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18D8DA80)
#define AIOOEMACMKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18D8D730)
#define AIOOEMACMKD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D8DB80)

inline static constexpr unsigned int AIOOEMACMKD_TypeDefinitionIndex = 39990;

class AIOOEMACMKD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x18
	::UnityEngine::GameObject* BHKLGAPAGCF; // 0x20
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x28
	::UnityEngine::GameObject* NFAIFKOLOBI; // 0x30
	::UnityEngine::GameObject* JOGEPFGAMEP; // 0x38
	::UnityEngine::Animation* LCGBFLDABGH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x48
	::MoleMole::MonoGamepadSelectable* PHBOCFPDPKJ; // 0x50
	::EBCLJGKEICM* IONDFHEJMDK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EFOFDLNDIPI; // 0x60
	::UnityEngine::GameObject* FMOBLBEIADC; // 0x68
	::UnityEngine::GameObject* FOOGFAFKHGN; // 0x70
	::EBCLJGKEICM* OCEDJBNONGB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GHLHBIOPKIM; // 0x80
	::UnityEngine::GameObject* PIGGGHKHKJK; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MFLMGDECCOL; // 0x90
	::UnityEngine::GameObject* POFKHOODFPA; // 0x98
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0xA0
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0xA8
	::MoleMole::MonoGamepadNavigatableList* JBEHKFIKMOH; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOOEMACMKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIOOEMACMKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIOOEMACMKD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIOOEMACMKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
