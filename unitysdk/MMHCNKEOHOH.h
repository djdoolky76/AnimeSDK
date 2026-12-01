#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }

#define MMHCNKEOHOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F80D60)
#define MMHCNKEOHOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F80CB0)
#define MMHCNKEOHOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F80B20)
#define MMHCNKEOHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x14F80D50)

inline static constexpr unsigned int MMHCNKEOHOH_TypeDefinitionIndex = 84219;

class MMHCNKEOHOH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::EBCLJGKEICM* PGDKGLGJGBM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHCNKEOHOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMHCNKEOHOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMHCNKEOHOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHCNKEOHOH_OOMHGIGLFKE_OFFSET))(this);
	}
};
