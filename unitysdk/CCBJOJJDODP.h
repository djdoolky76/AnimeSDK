#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCBJOJJDODP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177CC120)
#define CCBJOJJDODP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177CC090)
#define CCBJOJJDODP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177CBF20)
#define CCBJOJJDODP__CTOR_OFFSET UNITYSDK_OFFSET(0x177CC110)

inline static constexpr unsigned int CCBJOJJDODP_TypeDefinitionIndex = 88953;

class CCBJOJJDODP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBJOJJDODP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCBJOJJDODP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCBJOJJDODP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBJOJJDODP_OOMHGIGLFKE_OFFSET))(this);
	}
};
