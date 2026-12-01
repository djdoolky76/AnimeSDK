#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MCGMHFLICAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D4AD70)
#define MCGMHFLICAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D4ACA0)
#define MCGMHFLICAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D4AB60)
#define MCGMHFLICAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15D4AD60)

inline static constexpr unsigned int MCGMHFLICAL_TypeDefinitionIndex = 94048;

class MCGMHFLICAL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* DFDINFMFELD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGMHFLICAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGMHFLICAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MCGMHFLICAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCGMHFLICAL_OOMHGIGLFKE_OFFSET))(this);
	}
};
