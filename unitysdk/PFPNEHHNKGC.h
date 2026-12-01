#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PFPNEHHNKGC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1310E4D0)
#define PFPNEHHNKGC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1310E3D0)
#define PFPNEHHNKGC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1310E130)
#define PFPNEHHNKGC__CTOR_OFFSET UNITYSDK_OFFSET(0x1310E4C0)

inline static constexpr unsigned int PFPNEHHNKGC_TypeDefinitionIndex = 88233;

class PFPNEHHNKGC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::MoleMole::MonoGamepadNavigatableList* FBFFOADNDDM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* POPCANBJHBB; // 0x28
	::FBHGBBPGIDE* KEEKJDEPKIF; // 0x30
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HFIKMLAOHAA; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x50
	::UnityEngine::RectTransform* PHMMOMMJAGL; // 0x58
	::EBCLJGKEICM* FJCBDOBOPMB; // 0x60
	::EBCLJGKEICM* LNLOLEGJJHF; // 0x68
	::UnityEngine::RectTransform* HBHOGKPIEJF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPNEHHNKGC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFPNEHHNKGC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFPNEHHNKGC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PFPNEHHNKGC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
