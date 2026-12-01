#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;

#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x145033C0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__FLUSHPENDINGSYNC_B__0_OFFSET UNITYSDK_OFFSET(0x145033D0)
#define MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__FLUSHPENDINGSYNC_B__1_OFFSET UNITYSDK_OFFSET(0x145034F0)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonPropertySubsystem___c__DisplayClass27_0_TypeDefinitionIndex = 69213;

	class BigSceneDungeonPropertySubsystem___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::System::UInt32 serialNumber; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _FlushPendingSync_b__0(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__FLUSHPENDINGSYNC_B__0_OFFSET))(this, message);
		}

		::System::Void _FlushPendingSync_b__1(::CAJPOMFEFDH* message)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONPROPERTYSUBSYSTEM___C__DISPLAYCLASS27_0__FLUSHPENDINGSYNC_B__1_OFFSET))(this, message);
		}
	};
}
