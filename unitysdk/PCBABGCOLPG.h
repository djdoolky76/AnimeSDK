#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PCBABGCOLPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CF16E40)
#define PCBABGCOLPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CF16D40)
#define PCBABGCOLPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CF16B10)
#define PCBABGCOLPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF16E30)

inline static constexpr unsigned int PCBABGCOLPG_TypeDefinitionIndex = 85857;

class PCBABGCOLPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x20
	::EBCLJGKEICM* PHLPLALBPEA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CNDONDDGBCD; // 0x30
	::EBCLJGKEICM* IONDFHEJMDK; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x48
	::UnityEngine::RectTransform* ICFJMGMEBKM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBABGCOLPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCBABGCOLPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PCBABGCOLPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCBABGCOLPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
