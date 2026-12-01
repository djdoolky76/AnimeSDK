#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define EBIHHGLKIGL_OEJPDLIIAAO_NBLGMNCPAGI_OFFSET UNITYSDK_OFFSET(0x1AEA1530)
#define EBIHHGLKIGL_OEJPDLIIAAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AEA1520)

inline static constexpr unsigned int EBIHHGLKIGL_OEJPDLIIAAO_TypeDefinitionIndex = 89588;

class EBIHHGLKIGL_OEJPDLIIAAO : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OEJPDLIIAAO__CTOR_OFFSET))(this);
	}

	::System::Void NBLGMNCPAGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBIHHGLKIGL_OEJPDLIIAAO_NBLGMNCPAGI_OFFSET))(this);
	}
};
