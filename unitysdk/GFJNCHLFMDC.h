#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GFJNCHLFMDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C10C00)
#define GFJNCHLFMDC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C10B70)
#define GFJNCHLFMDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C10A00)
#define GFJNCHLFMDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13C10BF0)

inline static constexpr unsigned int GFJNCHLFMDC_TypeDefinitionIndex = 80051;

class GFJNCHLFMDC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MDCLNABJPHC; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BGONLEFOMPJ; // 0x20
	::EBCLJGKEICM* OJPPBJAELBF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJNCHLFMDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFJNCHLFMDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFJNCHLFMDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFJNCHLFMDC_OOMHGIGLFKE_OFFSET))(this);
	}
};
