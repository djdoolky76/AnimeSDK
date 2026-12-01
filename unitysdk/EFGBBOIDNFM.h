#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoActivityResSetting; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFGBBOIDNFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1716DC80)
#define EFGBBOIDNFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1716DB70)
#define EFGBBOIDNFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1716D950)
#define EFGBBOIDNFM__CTOR_OFFSET UNITYSDK_OFFSET(0x1716DC70)

inline static constexpr unsigned int EFGBBOIDNFM_TypeDefinitionIndex = 57463;

class EFGBBOIDNFM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CLPNPBFKKFM; // 0x18
	::EBCLJGKEICM* BFIMAHCPMJK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JCBAMMCDGJA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0x30
	::EBCLJGKEICM* ONLCFIDANDC; // 0x38
	::MoleMole::MonoActivityResSetting* JJECBKGAMEI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::UnityEngine::Animation* FJEHNAHLEHE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGBBOIDNFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFGBBOIDNFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFGBBOIDNFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFGBBOIDNFM_OOMHGIGLFKE_OFFSET))(this);
	}
};
