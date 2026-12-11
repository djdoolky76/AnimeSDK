#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class GameWorld; }

#define MIHOYO_HYG_WORLDCOMPONENT_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0xC57B420)
#define MIHOYO_HYG_WORLDCOMPONENT_GET_WORLD_OFFSET UNITYSDK_OFFSET(0xC57B2A0)
#define MIHOYO_HYG_WORLDCOMPONENT_SETWORLDID_OFFSET UNITYSDK_OFFSET(0xC57B370)
#define MIHOYO_HYG_WORLDCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC57B360)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldComponent_TypeDefinitionIndex = 13239;

	class WorldComponent : public ::System::Object
	{
	public:
		::System::UInt64 _worldId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDCOMPONENT__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameWorld* get_World()
		{
			return ((::miHoYo::HYG::GameWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDCOMPONENT_GET_WORLD_OFFSET))(this);
		}

		::System::Void SetWorldId(::System::UInt64 F91819856C862CCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDCOMPONENT_SETWORLDID_OFFSET))(this, F91819856C862CCF);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDCOMPONENT_GET_WORLDID_OFFSET))(this);
		}
	};
}
