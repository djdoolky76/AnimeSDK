#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LHCNHDDDCFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1599D1D0)
#define LHCNHDDDCFO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1599D100)
#define LHCNHDDDCFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1599CF20)
#define LHCNHDDDCFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1599D1C0)

inline static constexpr unsigned int LHCNHDDDCFO_TypeDefinitionIndex = 44964;

class LHCNHDDDCFO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ECFKEKGJGDP; // 0x18
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KJLHNCFHHJB; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCNHDDDCFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCNHDDDCFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHCNHDDDCFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHCNHDDDCFO_OOMHGIGLFKE_OFFSET))(this);
	}
};
