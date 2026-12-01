#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HMEGMDKDIEO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BFFFD0)
#define HMEGMDKDIEO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BFFF20)
#define HMEGMDKDIEO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BFFD00)
#define HMEGMDKDIEO__CTOR_OFFSET UNITYSDK_OFFSET(0x15BFFFC0)

inline static constexpr unsigned int HMEGMDKDIEO_TypeDefinitionIndex = 88327;

class HMEGMDKDIEO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MDGJGMMGHIE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FCBNMHMEEDD; // 0x20
	::FBHGBBPGIDE* LDPFMKEBBEP; // 0x28
	::UnityEngine::RectTransform* OGEENCBPOEJ; // 0x30
	::MoleMole::MonoGamepadRegion* GMNPOBNBJCO; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x48
	::UnityEngine::RectTransform* PJBIJPEEBIP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CKIIODKONEJ; // 0x58
	::UnityEngine::RectTransform* AHNCAECIGGC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEGMDKDIEO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMEGMDKDIEO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMEGMDKDIEO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HMEGMDKDIEO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
