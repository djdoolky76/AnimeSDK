#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define NJHKJFKJJGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12080430)
#define NJHKJFKJJGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12080360)
#define NJHKJFKJJGK__CTOR_OFFSET UNITYSDK_OFFSET(0x12080420)

inline static constexpr unsigned int NJHKJFKJJGK_TypeDefinitionIndex = 89717;

class NJHKJFKJJGK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJHKJFKJJGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJHKJFKJJGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NJHKJFKJJGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
