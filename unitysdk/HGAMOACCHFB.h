#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define HGAMOACCHFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18C01AE0)
#define HGAMOACCHFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18C01A80)
#define HGAMOACCHFB__CTOR_OFFSET UNITYSDK_OFFSET(0x18C01AD0)

inline static constexpr unsigned int HGAMOACCHFB_TypeDefinitionIndex = 90472;

class HGAMOACCHFB : public ::NCDBOLPGMJP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGAMOACCHFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAMOACCHFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGAMOACCHFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
