#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BKBFBAGEONJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1677DE10)
#define BKBFBAGEONJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1677DCD0)
#define BKBFBAGEONJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1677DAE0)
#define BKBFBAGEONJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1677DE00)

inline static constexpr unsigned int BKBFBAGEONJ_TypeDefinitionIndex = 54445;

class BKBFBAGEONJ : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::FBHGBBPGIDE* FAIICCHENCC; // 0x20
	::FBHGBBPGIDE* OCIPPCGLPFO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNEMCCFHOL; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::FBHGBBPGIDE* DNPOCFFNHDG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBFBAGEONJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKBFBAGEONJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKBFBAGEONJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKBFBAGEONJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
