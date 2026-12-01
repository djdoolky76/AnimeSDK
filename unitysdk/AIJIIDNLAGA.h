#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define AIJIIDNLAGA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1578BD80)
#define AIJIIDNLAGA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1578BCD0)
#define AIJIIDNLAGA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1578BB50)
#define AIJIIDNLAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1578BD70)

inline static constexpr unsigned int AIJIIDNLAGA_TypeDefinitionIndex = 40840;

class AIJIIDNLAGA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIIDNLAGA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIJIIDNLAGA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIJIIDNLAGA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIJIIDNLAGA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
