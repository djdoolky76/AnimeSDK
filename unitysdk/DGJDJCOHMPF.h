#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DGJDJCOHMPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FA5750)
#define DGJDJCOHMPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FA5610)
#define DGJDJCOHMPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16FA5420)
#define DGJDJCOHMPF__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA5740)

inline static constexpr unsigned int DGJDJCOHMPF_TypeDefinitionIndex = 85325;

class DGJDJCOHMPF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* ADDIONNFEKP; // 0x18
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x20
	::FBHGBBPGIDE* LAGCJMEDLBN; // 0x28
	::FBHGBBPGIDE* HKFCNOPONLM; // 0x30
	::FBHGBBPGIDE* AIFDNMILDND; // 0x38
	::FBHGBBPGIDE* EKIJANNMEGC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJDJCOHMPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGJDJCOHMPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGJDJCOHMPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGJDJCOHMPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
