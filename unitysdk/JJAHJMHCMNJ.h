#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class VerticalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JJAHJMHCMNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EFE120)
#define JJAHJMHCMNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EFDFD0)
#define JJAHJMHCMNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFE110)

inline static constexpr unsigned int JJAHJMHCMNJ_TypeDefinitionIndex = 67965;

class JJAHJMHCMNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::VerticalLayoutGroup* ENGFPICGAEL; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PFIJMODDEJK; // 0x28
	::UnityEngine::UI::LayoutElement* EAFKDGODHGK; // 0x30
	::JCDKDPFBJEG* AKNLHILFMHG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJAHJMHCMNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJAHJMHCMNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JJAHJMHCMNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
