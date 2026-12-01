#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace MoleMole { class BigSceneDungeonAlertStarSubsystem; }
namespace System { class Action; }

#define MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14502760)
#define MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__FLUSHSYNC_B__0_OFFSET UNITYSDK_OFFSET(0x14503080)
#define MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__FLUSHSYNC_B__1_OFFSET UNITYSDK_OFFSET(0x145033B0)

namespace MoleMole
{
	inline static constexpr unsigned int BigSceneDungeonAlertStarSubsystem___c__DisplayClass116_0_TypeDefinitionIndex = 81259;

	class BigSceneDungeonAlertStarSubsystem___c__DisplayClass116_0 : public ::System::Object
	{
	public:
		::System::Action* onSynced; // 0x10
		::MoleMole::BigSceneDungeonAlertStarSubsystem* __4__this; // 0x18
		::System::UInt32 star; // 0x20
		::System::Int32 value; // 0x24
		::System::Int32 epoch; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__CTOR_OFFSET))(this);
		}

		::System::Void _FlushSync_b__0(::CAJPOMFEFDH* _)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__FLUSHSYNC_B__0_OFFSET))(this, _);
		}

		::System::Void _FlushSync_b__1(::CAJPOMFEFDH* _)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + MOLEMOLE_BIGSCENEDUNGEONALERTSTARSUBSYSTEM___C__DISPLAYCLASS116_0__FLUSHSYNC_B__1_OFFSET))(this, _);
		}
	};
}
