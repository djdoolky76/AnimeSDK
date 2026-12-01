#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define MNGFGNGAJAD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12329C40)
#define MNGFGNGAJAD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12329BA0)
#define MNGFGNGAJAD__CTOR_OFFSET UNITYSDK_OFFSET(0x12329C30)

inline static constexpr unsigned int MNGFGNGAJAD_TypeDefinitionIndex = 92475;

class MNGFGNGAJAD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNGFGNGAJAD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNGFGNGAJAD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNGFGNGAJAD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
