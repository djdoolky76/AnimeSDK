#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JAEKBPDFIMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x160C1E90)
#define JAEKBPDFIMC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x160C1D90)
#define JAEKBPDFIMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x160C1BF0)
#define JAEKBPDFIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x160C1E80)

inline static constexpr unsigned int JAEKBPDFIMC_TypeDefinitionIndex = 93791;

class JAEKBPDFIMC : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GOHDDKFGEOD; // 0x18
	::EBCLJGKEICM* OKGLIKEOOOK; // 0x20
	::EBCLJGKEICM* FBNEMGNHFCG; // 0x28
	::EBCLJGKEICM* IACPHFJLDLI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEKBPDFIMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAEKBPDFIMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEKBPDFIMC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAEKBPDFIMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
