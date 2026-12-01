#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBCBHEPJAAP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B1E6D50)
#define NBCBHEPJAAP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B1E6CA0)
#define NBCBHEPJAAP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B1E6B10)
#define NBCBHEPJAAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1E6D40)

inline static constexpr unsigned int NBCBHEPJAAP_TypeDefinitionIndex = 83814;

class NBCBHEPJAAP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::EBCLJGKEICM* BIJIPBFMGIE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCBHEPJAAP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBCBHEPJAAP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBCBHEPJAAP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBCBHEPJAAP_OOMHGIGLFKE_OFFSET))(this);
	}
};
