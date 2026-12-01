#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIInputFieldEx; }

#define OEPDLANBJNA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x149F89C0)
#define OEPDLANBJNA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x149F88D0)
#define OEPDLANBJNA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x149F8730)
#define OEPDLANBJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x149F89B0)

inline static constexpr unsigned int OEPDLANBJNA_TypeDefinitionIndex = 49225;

class OEPDLANBJNA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::MoleMole::UIGeneralButtonController* DGOHKGOACHG; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x30
	::MoleMole::UIGeneralButtonController* EPOAMAODAIM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPDLANBJNA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEPDLANBJNA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEPDLANBJNA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OEPDLANBJNA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
