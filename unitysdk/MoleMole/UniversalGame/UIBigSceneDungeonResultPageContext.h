#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AKLGHPMENAL;
namespace System { class Action; }

#define MOLEMOLE_UNIVERSALGAME_UIBIGSCENEDUNGEONRESULTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15F993A0)

namespace MoleMole::UniversalGame
{
	inline static constexpr unsigned int UIBigSceneDungeonResultPageContext_TypeDefinitionIndex = 87426;

	class UIBigSceneDungeonResultPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AKLGHPMENAL* Notify; // 0x28
		::System::Action* OnExitBattleAction; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UNIVERSALGAME_UIBIGSCENEDUNGEONRESULTPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
