#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_TRAINGAMESERVERCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBD4AEF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainGameServerCfg_TypeDefinitionIndex = 10617;

	class TrainGameServerCfg : public ::System::Object
	{
	public:
		// static const ::System::String* ServerJsonFileName; // 0x0
		::System::UInt32 id; // 0x10
		::Proto::PlayerOpType startPermissionOpType; // 0x14
		::System::Int32 maxPlayerCount; // 0x18
		::System::Boolean transferLeader; // 0x1C
		::System::Boolean dismissSinglePlayerGroup; // 0x1D
		::System::Boolean dismissOnWeakConnect; // 0x1E
		::System::Boolean requireInviteTarget; // 0x1F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINGAMESERVERCFG__CTOR_OFFSET))(this);
		}
	};
}
