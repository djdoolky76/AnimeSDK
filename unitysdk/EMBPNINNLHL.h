#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define EMBPNINNLHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12F2B730)
#define EMBPNINNLHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12F2B690)
#define EMBPNINNLHL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F2B720)

inline static constexpr unsigned int EMBPNINNLHL_TypeDefinitionIndex = 74305;

class EMBPNINNLHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EOFCJGHMBKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBPNINNLHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMBPNINNLHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMBPNINNLHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
