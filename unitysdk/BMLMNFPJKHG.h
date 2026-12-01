#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }

#define BMLMNFPJKHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1402AAE0)
#define BMLMNFPJKHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1402AA00)
#define BMLMNFPJKHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1402AAD0)

inline static constexpr unsigned int BMLMNFPJKHG_TypeDefinitionIndex = 56375;

class BMLMNFPJKHG : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::MoleMole::UIGeneralButtonController* INNKJEGLMIM; // 0x20
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLMNFPJKHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMLMNFPJKHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMLMNFPJKHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
