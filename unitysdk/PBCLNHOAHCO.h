#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PBCLNHOAHCO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x153869B0)
#define PBCLNHOAHCO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x153868B0)
#define PBCLNHOAHCO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x153866A0)
#define PBCLNHOAHCO__CTOR_OFFSET UNITYSDK_OFFSET(0x153869A0)

inline static constexpr unsigned int PBCLNHOAHCO_TypeDefinitionIndex = 47246;

class PBCLNHOAHCO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CHKIIOADMKA; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::FBHGBBPGIDE* HHNLGHBEFHO; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JJFCOGKNGAN; // 0x38
	::UnityEngine::RectTransform* EJOAHAMGDEF; // 0x40
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLNHOAHCO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBCLNHOAHCO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBCLNHOAHCO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBCLNHOAHCO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
