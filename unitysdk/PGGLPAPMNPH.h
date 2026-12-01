#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PGGLPAPMNPH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1802FBA0)
#define PGGLPAPMNPH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1802FAD0)
#define PGGLPAPMNPH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1802F8F0)
#define PGGLPAPMNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1802FB90)

inline static constexpr unsigned int PGGLPAPMNPH_TypeDefinitionIndex = 85567;

class PGGLPAPMNPH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NEOGOKDADBM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KDBFLLMNDLD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MMAIHFJKFOG; // 0x30
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AMPLNIDGLGG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FAAMHOFEKLN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGLPAPMNPH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGGLPAPMNPH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PGGLPAPMNPH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGLPAPMNPH_OOMHGIGLFKE_OFFSET))(this);
	}
};
