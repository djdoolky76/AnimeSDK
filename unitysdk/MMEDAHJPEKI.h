#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MMEDAHJPEKI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1277E010)
#define MMEDAHJPEKI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1277DE70)
#define MMEDAHJPEKI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1277DA80)
#define MMEDAHJPEKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1277E000)

inline static constexpr unsigned int MMEDAHJPEKI_TypeDefinitionIndex = 76651;

class MMEDAHJPEKI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x20
	::FBHGBBPGIDE* MIKLGLLELNN; // 0x28
	::UnityEngine::GameObject* FNDOBKOBBLG; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* OKFELNGDMFJ; // 0x38
	::MonoUITableScrollV2* LODDJMAGJBD; // 0x40
	::UnityEngine::UI::Text* JALLBABOENA; // 0x48
	::MonoUITableScrollV2* MMCLCPMPLKI; // 0x50
	::UnityEngine::GameObject* HKMGMADPDIH; // 0x58
	::EBCLJGKEICM* MKPOOLFMDIO; // 0x60
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x68
	::UnityEngine::RectTransform* KHJABIEPAKA; // 0x70
	::UnityEngine::GameObject* LFLNEMJIACI; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x88
	::UnityEngine::UI::Text* HIDKIDMLCKA; // 0x90
	::EBCLJGKEICM* EJNODIGKHNE; // 0x98
	::MoleMole::MonoGamepadCustomList* GNNCMNDGCJE; // 0xA0
	::FBHGBBPGIDE* ADHNOIFCFPM; // 0xA8
	::MonoUITableScrollV2* LCBIBCHLAJC; // 0xB0
	::EBCLJGKEICM* PGALCGEAKLE; // 0xB8
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0xC0
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0xC8
	::EBCLJGKEICM* FAABEHPDLLC; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEDAHJPEKI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMEDAHJPEKI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMEDAHJPEKI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMEDAHJPEKI_OOMHGIGLFKE_OFFSET))(this);
	}
};
