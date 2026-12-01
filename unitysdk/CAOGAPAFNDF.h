#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CAOGAPAFNDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1424A810)
#define CAOGAPAFNDF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1424A780)
#define CAOGAPAFNDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1424A5D0)
#define CAOGAPAFNDF__CTOR_OFFSET UNITYSDK_OFFSET(0x1424A800)

inline static constexpr unsigned int CAOGAPAFNDF_TypeDefinitionIndex = 49177;

class CAOGAPAFNDF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x30
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x38
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOGAPAFNDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAOGAPAFNDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CAOGAPAFNDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CAOGAPAFNDF_OOMHGIGLFKE_OFFSET))(this);
	}
};
