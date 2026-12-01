#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PDBEMKHLKEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1538CB90)
#define PDBEMKHLKEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1538CB00)
#define PDBEMKHLKEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1538C820)
#define PDBEMKHLKEA__CTOR_OFFSET UNITYSDK_OFFSET(0x1538CB80)

inline static constexpr unsigned int PDBEMKHLKEA_TypeDefinitionIndex = 63622;

class PDBEMKHLKEA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x20
	::UnityEngine::RectTransform* HBDINOOJBIK; // 0x28
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x30
	::UnityEngine::RectTransform* HCCLEGNGGLD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BCIDJMFHACE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x48
	::UnityEngine::RectTransform* AFDBIADFCCC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* FFBIBGFPGDB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ACHHCOMJDHN; // 0x60
	::UnityEngine::RectTransform* INIIAEGKFKD; // 0x68
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x70
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x78
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x80
	::MoleMole::UIGeneralButtonController* CPCBOOEANBO; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x90
	::MoleMole::UIGeneralButtonController* JHEOCEOMAHP; // 0x98
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* PCEMCJFGBGJ; // 0xA8
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBEMKHLKEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDBEMKHLKEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDBEMKHLKEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDBEMKHLKEA_OOMHGIGLFKE_OFFSET))(this);
	}
};
