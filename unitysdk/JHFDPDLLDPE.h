#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JHFDPDLLDPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17916700)
#define JHFDPDLLDPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179165A0)
#define JHFDPDLLDPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17916330)
#define JHFDPDLLDPE__CTOR_OFFSET UNITYSDK_OFFSET(0x179166F0)

inline static constexpr unsigned int JHFDPDLLDPE_TypeDefinitionIndex = 76342;

class JHFDPDLLDPE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* FAKLNDHMCIA; // 0x18
	::UnityEngine::Transform* KKNENPOHNIM; // 0x20
	::EBCLJGKEICM* CPEEGHBONOJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x30
	::EBCLJGKEICM* PFCMIHHKNAH; // 0x38
	::UnityEngine::CanvasGroup* HBHOGKPIEJF; // 0x40
	::MonoUITableScrollV2* IPHBCJFAJHC; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PAFKODNOCFK; // 0x50
	::EBCLJGKEICM* BCNODCMCKGM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x60
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x68
	::EBCLJGKEICM* GMIPGCIDLBK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDPDLLDPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFDPDLLDPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHFDPDLLDPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHFDPDLLDPE_OOMHGIGLFKE_OFFSET))(this);
	}
};
