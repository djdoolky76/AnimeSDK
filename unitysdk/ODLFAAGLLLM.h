#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }

#define ODLFAAGLLLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11F81720)
#define ODLFAAGLLLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11F81660)
#define ODLFAAGLLLM__CTOR_OFFSET UNITYSDK_OFFSET(0x11F81710)

inline static constexpr unsigned int ODLFAAGLLLM_TypeDefinitionIndex = 44899;

class ODLFAAGLLLM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNavigatableList* KIIPODPCJLN; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODLFAAGLLLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODLFAAGLLLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ODLFAAGLLLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
