#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOENPLNEHIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E04DB0)
#define MOENPLNEHIM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E04D20)
#define MOENPLNEHIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E04B70)
#define MOENPLNEHIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E04DA0)

inline static constexpr unsigned int MOENPLNEHIM_TypeDefinitionIndex = 72257;

class MOENPLNEHIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x38
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENPLNEHIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOENPLNEHIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MOENPLNEHIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOENPLNEHIM_OOMHGIGLFKE_OFFSET))(this);
	}
};
