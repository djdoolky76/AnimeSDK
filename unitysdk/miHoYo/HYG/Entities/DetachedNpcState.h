#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcLivingState.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_DETACHEDNPCSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xCA35380)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int DetachedNpcState_TypeDefinitionIndex = 15280;

	class DetachedNpcState : public ::System::Object
	{
	public:
		::System::Boolean IsObtained; // 0x10
		::System::Boolean IsAvailable; // 0x11
		::System::Byte _padding0[0x2];
		::Proto::NpcLivingState LivingState; // 0x14
		::Proto::WorldOccupyType WorldOccupyType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DETACHEDNPCSTATE__CTOR_OFFSET))(this);
		}
	};
}
