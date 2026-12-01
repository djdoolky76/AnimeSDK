#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }

#define FCPDGFHBNMB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17B6EF10)
#define FCPDGFHBNMB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17B6EE50)
#define FCPDGFHBNMB__CTOR_OFFSET UNITYSDK_OFFSET(0x17B6EF00)

inline static constexpr unsigned int FCPDGFHBNMB_TypeDefinitionIndex = 86031;

class FCPDGFHBNMB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNavigatableList* KIIPODPCJLN; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCPDGFHBNMB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCPDGFHBNMB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FCPDGFHBNMB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
