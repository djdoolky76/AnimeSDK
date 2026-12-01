#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NEEBEHGIJNN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16EFC030)
#define NEEBEHGIJNN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16EFBFA0)
#define NEEBEHGIJNN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16EFBE30)
#define NEEBEHGIJNN__CTOR_OFFSET UNITYSDK_OFFSET(0x16EFC020)

inline static constexpr unsigned int NEEBEHGIJNN_TypeDefinitionIndex = 95787;

class NEEBEHGIJNN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MDIAGHCCBNH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEBEHGIJNN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEEBEHGIJNN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEEBEHGIJNN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEEBEHGIJNN_OOMHGIGLFKE_OFFSET))(this);
	}
};
