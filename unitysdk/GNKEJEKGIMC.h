#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GNKEJEKGIMC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1301C540)
#define GNKEJEKGIMC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1301C460)
#define GNKEJEKGIMC__CTOR_OFFSET UNITYSDK_OFFSET(0x1301C530)

inline static constexpr unsigned int GNKEJEKGIMC_TypeDefinitionIndex = 64177;

class GNKEJEKGIMC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MPCENAMPNNO; // 0x18
	::UnityEngine::RectTransform* AJIGDJKHGJN; // 0x20
	::MoleMole::MonoGamepadCustomList* GCBEIAPDHEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNKEJEKGIMC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNKEJEKGIMC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNKEJEKGIMC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
