#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS51_0__CTOR_OFFSET UNITYSDK_OFFSET(0x175C4810)
#define MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS51_0__ONTIMESTATUSCHANGE_B__1_OFFSET UNITYSDK_OFFSET(0x175C4820)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonSubsystem___c__DisplayClass51_0_TypeDefinitionIndex = 42758;

	class BigSceneDungeonSubsystem___c__DisplayClass51_0 : public ::System::Object
	{
	public:
		::System::String* soundActionName; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS51_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnTimeStatusChange_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONSUBSYSTEM___C__DISPLAYCLASS51_0__ONTIMESTATUSCHANGE_B__1_OFFSET))(this);
		}
	};
}
