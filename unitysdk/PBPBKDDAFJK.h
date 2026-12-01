#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define PBPBKDDAFJK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5E7560)
#define PBPBKDDAFJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5E74A0)
#define PBPBKDDAFJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5E7550)

inline static constexpr unsigned int PBPBKDDAFJK_TypeDefinitionIndex = 59410;

class PBPBKDDAFJK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x18
	::MonoUITableScrollV2* OCOPLGNCIBN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPBKDDAFJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBPBKDDAFJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PBPBKDDAFJK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
