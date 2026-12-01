#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FEAADPAICCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19866310)
#define FEAADPAICCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19866240)
#define FEAADPAICCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19866100)
#define FEAADPAICCB__CTOR_OFFSET UNITYSDK_OFFSET(0x19866300)

inline static constexpr unsigned int FEAADPAICCB_TypeDefinitionIndex = 55835;

class FEAADPAICCB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MPPPFFKGCCF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAADPAICCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEAADPAICCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FEAADPAICCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FEAADPAICCB_OOMHGIGLFKE_OFFSET))(this);
	}
};
