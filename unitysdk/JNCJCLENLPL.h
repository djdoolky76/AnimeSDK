#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIImgText; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JNCJCLENLPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18293C70)
#define JNCJCLENLPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18293B60)
#define JNCJCLENLPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18293830)
#define JNCJCLENLPL__CTOR_OFFSET UNITYSDK_OFFSET(0x18293C60)

inline static constexpr unsigned int JNCJCLENLPL_TypeDefinitionIndex = 56266;

class JNCJCLENLPL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DINDPAJHBMC; // 0x18
	::FBHGBBPGIDE* AKKNIOEMGMD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CFPDBOMKJJP; // 0x28
	::UnityEngine::GameObject* HKBKNHLGIGK; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FLABNEOJLBP; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x50
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AFHIENNJEEI; // 0x60
	::UnityEngine::GameObject* OLLDHPHONNH; // 0x68
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* OANHGKBPKIF; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PBJHFDENJDJ; // 0x80
	::UnityEngine::UI::Extension::UIImgText* JKEABFLIHKP; // 0x88
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCJCLENLPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCJCLENLPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNCJCLENLPL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNCJCLENLPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
