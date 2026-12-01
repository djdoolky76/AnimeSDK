#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DFGHEMIIENP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C07AF0)
#define DFGHEMIIENP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17C07A60)
#define DFGHEMIIENP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C078B0)
#define DFGHEMIIENP__CTOR_OFFSET UNITYSDK_OFFSET(0x17C07AE0)

inline static constexpr unsigned int DFGHEMIIENP_TypeDefinitionIndex = 41771;

class DFGHEMIIENP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::MoleMole::MonoGamepadSelectable* DMNKHBFNLLO; // 0x20
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::MoleMole::MonoGamepadModule* PMDIBGLFJIP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGHEMIIENP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFGHEMIIENP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFGHEMIIENP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFGHEMIIENP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
