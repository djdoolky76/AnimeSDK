#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOMHDKJEPDB.h"
#include "unitysdk/MGOHIOPGMIP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIVRBOSSBATTLEPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4A0E50)

namespace MoleMole
{
	inline static constexpr unsigned int UIVRBossBattlePageContext_TypeDefinitionIndex = 78790;

	class UIVRBossBattlePageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 FromQuestId; // 0x28
		::MGOHIOPGMIP type; // 0x2C
		::System::Int32 JumpQuestId; // 0x30
		::FOMHDKJEPDB JumpData; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIVRBOSSBATTLEPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
