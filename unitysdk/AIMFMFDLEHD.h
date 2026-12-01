#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AIMFMFDLEHD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x144CC250)
#define AIMFMFDLEHD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x144CC160)
#define AIMFMFDLEHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x144CBF90)
#define AIMFMFDLEHD__CTOR_OFFSET UNITYSDK_OFFSET(0x144CC240)

inline static constexpr unsigned int AIMFMFDLEHD_TypeDefinitionIndex = 57709;

class AIMFMFDLEHD : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::MonoUITableScrollV2* LJNEOCHDPHB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GALBNGALOME; // 0x28
	::MonoUITableScrollV2* CNOPHPLOLPO; // 0x30
	::EBCLJGKEICM* CAKNGPCFBKE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x40
	::MonoUITableScrollV2* HPJEIHFECIG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMFMFDLEHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIMFMFDLEHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIMFMFDLEHD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIMFMFDLEHD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
