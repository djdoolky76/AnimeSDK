#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IEIJNNFGBOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C60FA0)
#define IEIJNNFGBOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C60F10)
#define IEIJNNFGBOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C60D90)
#define IEIJNNFGBOE__CTOR_OFFSET UNITYSDK_OFFSET(0x13C60F90)

inline static constexpr unsigned int IEIJNNFGBOE_TypeDefinitionIndex = 48021;

class IEIJNNFGBOE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BMDNJNBMHDF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HCFOEBCGIIA; // 0x28
	::FBHGBBPGIDE* MJDMFHELBAN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIJNNFGBOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEIJNNFGBOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEIJNNFGBOE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEIJNNFGBOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
