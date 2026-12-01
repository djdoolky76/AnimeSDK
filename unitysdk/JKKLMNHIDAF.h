#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JKKLMNHIDAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C4FC90)
#define JKKLMNHIDAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C4FB70)
#define JKKLMNHIDAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C4F8C0)
#define JKKLMNHIDAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19C4FC80)

inline static constexpr unsigned int JKKLMNHIDAF_TypeDefinitionIndex = 70400;

class JKKLMNHIDAF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x18
	::FBHGBBPGIDE* KJFHMLPGAGE; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::MoleMole::NotificationBadgeEx* GFPGNGLLOFO; // 0x40
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0x48
	::UnityEngine::RectTransform* OFKNPLEOHDD; // 0x50
	::UnityEngine::GameObject* PGDKGLGJGBM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HOPOLPHLFBF; // 0x60
	::UnityEngine::GameObject* IOEMNKAFBEF; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70
	::FBHGBBPGIDE* GALFJCKMJNF; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLMNHIDAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKKLMNHIDAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKLMNHIDAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JKKLMNHIDAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
