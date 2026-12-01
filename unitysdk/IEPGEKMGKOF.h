#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IEPGEKMGKOF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C74D5F0)
#define IEPGEKMGKOF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C74D540)
#define IEPGEKMGKOF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C74D2A0)
#define IEPGEKMGKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C74D5E0)

inline static constexpr unsigned int IEPGEKMGKOF_TypeDefinitionIndex = 68993;

class IEPGEKMGKOF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* NKJJINFOLGD; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JAOKODECAGF; // 0x20
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* KIJAMJMIFDC; // 0x38
	::UnityEngine::GameObject* GAAFMDBEAKN; // 0x40
	::UnityEngine::UI::Text* IBNMPEHFMLK; // 0x48
	::UnityEngine::GameObject* BIKKOGALHHD; // 0x50
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x58
	::UnityEngine::RectTransform* DGMPAACKJDL; // 0x60
	::UnityEngine::UI::Text* GKDPIACMPFJ; // 0x68
	::FBHGBBPGIDE* LGINGEJPNCF; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* NDONAIHPMKB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGEKMGKOF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEPGEKMGKOF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEPGEKMGKOF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEPGEKMGKOF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
