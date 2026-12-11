#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS37_0__CTOR_OFFSET UNITYSDK_OFFSET(0x99B5FB0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS37_0__SAFELERPMOVE_B__0_OFFSET UNITYSDK_OFFSET(0x99BB010)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Performance___c__DisplayClass37_0_TypeDefinitionIndex = 22155;

	class GameplayUtilities_Performance___c__DisplayClass37_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Boolean>* callback; // 0x10
		::System::UInt64 exceptGuid; // 0x18
		::miHoYo::HYG::Entities::Entity entity; // 0x20
		::System::Single distance; // 0x30
		::UnityEngine::Vector3 dir; // 0x34
		::System::Single speed; // 0x40
		::System::Boolean forward; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS37_0__CTOR_OFFSET))(this);
		}

		::System::Void _SafeLerpMove_b__0(::System::Boolean E06F221FF80EBC3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PERFORMANCE___C__DISPLAYCLASS37_0__SAFELERPMOVE_B__0_OFFSET))(this, E06F221FF80EBC3E);
		}
	};
}
