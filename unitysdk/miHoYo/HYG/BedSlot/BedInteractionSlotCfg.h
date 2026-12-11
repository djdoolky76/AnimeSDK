#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedSide.h"

#define MIHOYO_HYG_BEDSLOT_BEDINTERACTIONSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB57A620)

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedInteractionSlotCfg_TypeDefinitionIndex = 7988;

	class BedInteractionSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Int32 serverId; // 0x14
		::System::Boolean enabled; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::BedSlot::BedSide side; // 0x1C
		::UnityEngine::Vector3 localPos; // 0x20
		::UnityEngine::Quaternion localRot; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BEDSLOT_BEDINTERACTIONSLOTCFG__CTOR_OFFSET))(this);
		}
	};
}
