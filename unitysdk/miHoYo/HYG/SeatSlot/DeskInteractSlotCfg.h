#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_SEATSLOT_DESKINTERACTSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB2DB3D0)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int DeskInteractSlotCfg_TypeDefinitionIndex = 7022;

	class DeskInteractSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Boolean enabled; // 0x14
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 localPos; // 0x18
		::UnityEngine::Quaternion localRot; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_DESKINTERACTSLOTCFG__CTOR_OFFSET))(this);
		}
	};
}
