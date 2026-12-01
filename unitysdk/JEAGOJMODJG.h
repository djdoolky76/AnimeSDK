#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JEAGOJMODJG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17856EA0)
#define JEAGOJMODJG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17856D90)
#define JEAGOJMODJG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17856BD0)
#define JEAGOJMODJG__CTOR_OFFSET UNITYSDK_OFFSET(0x17856E90)

inline static constexpr unsigned int JEAGOJMODJG_TypeDefinitionIndex = 82182;

class JEAGOJMODJG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BLDENDFBJGN; // 0x20
	::UnityEngine::RectTransform* HMGPKIGHNGG; // 0x28
	::EBCLJGKEICM* BCNODCMCKGM; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x38
	::EBCLJGKEICM* DHEJDDPPFGB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAGOJMODJG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEAGOJMODJG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEAGOJMODJG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JEAGOJMODJG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
