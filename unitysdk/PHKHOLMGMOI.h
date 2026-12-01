#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PHKHOLMGMOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180335F0)
#define PHKHOLMGMOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18033540)
#define PHKHOLMGMOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180332E0)
#define PHKHOLMGMOI__CTOR_OFFSET UNITYSDK_OFFSET(0x180335E0)

inline static constexpr unsigned int PHKHOLMGMOI_TypeDefinitionIndex = 47675;

class PHKHOLMGMOI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GKGDGFAOKLG; // 0x20
	::UnityEngine::RectTransform* MIJKDCPNGDD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CNHDLLEAPPP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IGDPIEOEODD; // 0x38
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x40
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x48
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x50
	::UnityEngine::Transform* FKJACPEMBGP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AJPLMPKAJJG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KPBCNNADGGN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKHOLMGMOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHKHOLMGMOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKHOLMGMOI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PHKHOLMGMOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
