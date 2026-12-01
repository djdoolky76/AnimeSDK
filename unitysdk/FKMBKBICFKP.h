#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define FKMBKBICFKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1987D2E0)
#define FKMBKBICFKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1987D210)
#define FKMBKBICFKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1987D0D0)
#define FKMBKBICFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1987D2D0)

inline static constexpr unsigned int FKMBKBICFKP_TypeDefinitionIndex = 51206;

class FKMBKBICFKP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FLMBHOFPEPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBKBICFKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKMBKBICFKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FKMBKBICFKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKMBKBICFKP_OOMHGIGLFKE_OFFSET))(this);
	}
};
