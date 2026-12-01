#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DPAPDEIHLIO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EF8750)
#define DPAPDEIHLIO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EF8680)
#define DPAPDEIHLIO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EF8510)
#define DPAPDEIHLIO__CTOR_OFFSET UNITYSDK_OFFSET(0x12EF8740)

inline static constexpr unsigned int DPAPDEIHLIO_TypeDefinitionIndex = 59814;

class DPAPDEIHLIO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLDIJAJJPAL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAPDEIHLIO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPAPDEIHLIO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DPAPDEIHLIO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPAPDEIHLIO_OOMHGIGLFKE_OFFSET))(this);
	}
};
