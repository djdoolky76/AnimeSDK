#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define HIMIMLOHAJB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1696F230)
#define HIMIMLOHAJB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1696F150)
#define HIMIMLOHAJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1696F220)

inline static constexpr unsigned int HIMIMLOHAJB_TypeDefinitionIndex = 93792;

class HIMIMLOHAJB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GGAJDFIPEHI; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIMIMLOHAJB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMIMLOHAJB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIMIMLOHAJB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
