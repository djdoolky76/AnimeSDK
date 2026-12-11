#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99D2080)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__0_OFFSET UNITYSDK_OFFSET(0x99D2130)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__1_OFFSET UNITYSDK_OFFSET(0x99D2290)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__2_OFFSET UNITYSDK_OFFSET(0x99D22F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Activity___c__DisplayClass13_0_TypeDefinitionIndex = 22172;

	class GameplayUtilities_Activity___c__DisplayClass13_0 : public ::System::Object
	{
	public:
		::System::Action* cleanup; // 0x10
		::System::Action* onTimeout; // 0x18
		::System::Action* onArrived; // 0x20
		::System::Action_1<::System::Object*>* onPlayerReady; // 0x28
		::System::Int32 timeoutTimer; // 0x30
		::System::Boolean finished; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__CTOR_OFFSET))(this);
		}

		::System::Void _GoToMainLevelThen_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__0_OFFSET))(this);
		}

		::System::Void _GoToMainLevelThen_b__1(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__1_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void _GoToMainLevelThen_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_ACTIVITY___C__DISPLAYCLASS13_0__GOTOMAINLEVELTHEN_B__2_OFFSET))(this);
		}
	};
}
