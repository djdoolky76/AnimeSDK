#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/SeatSlot/SeatSlotCfgSo_SlotDirType.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG_FINDPREVIEWROOT_OFFSET UNITYSDK_OFFSET(0xBB45900)
#define MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG_RESET_OFFSET UNITYSDK_OFFSET(0xBB453E0)
#define MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBB45A60)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int ServerSeatSlotCfg_TypeDefinitionIndex = 9997;

	class ServerSeatSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::UnityEngine::Vector3 localPos; // 0x14
		::UnityEngine::Quaternion localRot; // 0x20
		::miHoYo::HYG::SeatSlot::SeatSlotCfgSo_SlotDirType genDir; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* child; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG_RESET_OFFSET))(this);
		}

		::UnityEngine::Transform* FindPreviewRoot()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_SERVERSEATSLOTCFG_FINDPREVIEWROOT_OFFSET))(this);
		}
	};
}
