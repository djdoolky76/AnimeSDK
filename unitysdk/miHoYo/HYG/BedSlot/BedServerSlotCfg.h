#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_BEDSLOT_BEDSERVERSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8719BD0)

namespace miHoYo::HYG::BedSlot
{
	inline static constexpr unsigned int BedServerSlotCfg_TypeDefinitionIndex = 19129;

	class BedServerSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::UnityEngine::Vector3 lieTargetLocalPos; // 0x14
		::UnityEngine::Quaternion lieTargetLocalRot; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BEDSLOT_BEDSERVERSLOTCFG__CTOR_OFFSET))(this);
		}
	};
}
