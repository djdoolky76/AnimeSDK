#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NPFCAAACCAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136AA9B0)
#define NPFCAAACCAD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136AA920)
#define NPFCAAACCAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136AA710)
#define NPFCAAACCAD__CTOR_OFFSET UNITYSDK_OFFSET(0x136AA9A0)

inline static constexpr unsigned int NPFCAAACCAD_TypeDefinitionIndex = 45912;

class NPFCAAACCAD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CJGNGDKOFLL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LKDEDOAHMIN; // 0x20
	::UnityEngine::GameObject* ENOABPMEECK; // 0x28
	::UnityEngine::GameObject* FFDPCFKKIJK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x40
	::MoleMole::UIGeneralButtonController* BPEDIHBAJAC; // 0x48
	::UnityEngine::GameObject* LGCLDAMIMHH; // 0x50
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NINOCODIILE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFCAAACCAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPFCAAACCAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPFCAAACCAD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NPFCAAACCAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
