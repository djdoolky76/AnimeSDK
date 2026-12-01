#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define MFIKADIKKBJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D58410)
#define MFIKADIKKBJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D58320)
#define MFIKADIKKBJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D580E0)
#define MFIKADIKKBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15D58400)

inline static constexpr unsigned int MFIKADIKKBJ_TypeDefinitionIndex = 43842;

class MFIKADIKKBJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x30
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x38
	::UnityEngine::RectTransform* MNFAPJLOCDP; // 0x40
	::UnityEngine::Animation* JJDFMFBHKJF; // 0x48
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x50
	::MonoUITableScrollV2* GNBAEJCOOKP; // 0x58
	::MonoUITableScrollV2* FJKKELCDBCO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIKADIKKBJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFIKADIKKBJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFIKADIKKBJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFIKADIKKBJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
