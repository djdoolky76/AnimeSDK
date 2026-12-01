#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMHDAOBBNNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AE92950)
#define DMHDAOBBNNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AE928A0)
#define DMHDAOBBNNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AE92580)
#define DMHDAOBBNNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE92940)

inline static constexpr unsigned int DMHDAOBBNNN_TypeDefinitionIndex = 52056;

class DMHDAOBBNNN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HJPDLNENJHM; // 0x18
	::UnityEngine::RectTransform* EIKMMCLKAHC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x28
	::UnityEngine::GameObject* NFNINEELKJG; // 0x30
	::FBHGBBPGIDE* MNHDBIDGKIF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GLAKAOLKLAC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HEMFOKGJLBM; // 0x48
	::UnityEngine::RectTransform* PEALIFPAEEO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HLMEIJPFMJC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x60
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x68
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x70
	::FBHGBBPGIDE* DFFOJPBEPFE; // 0x78
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x80
	::UnityEngine::Transform* GAAFMDBEAKN; // 0x88
	::JCDKDPFBJEG* BPOOIFBEIFA; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x98
	::UnityEngine::Transform* BIKKOGALHHD; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHDAOBBNNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHDAOBBNNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMHDAOBBNNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMHDAOBBNNN_OOMHGIGLFKE_OFFSET))(this);
	}
};
