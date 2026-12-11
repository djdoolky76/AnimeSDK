#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace miHoYo::HYG::Entities { class SeatSloatConfigNew; }
namespace miHoYo::HYG::Entities { class SeatSlotDebugPrefabMono; }
namespace miHoYo::HYG::Entities { class SeatSlotScriptableObjNew; }

#define MIHOYO_HYG_ENTITIES_SEATSLOTDEBUGMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xB7AE4C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeatSlotDebugMono_TypeDefinitionIndex = 8806;

	class SeatSlotDebugMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean active; // 0x20
		::System::Boolean right; // 0x21
		::System::Boolean left; // 0x22
		::System::Byte _padding0[0x5];
		::miHoYo::HYG::Entities::SeatSloatConfigNew* slot; // 0x28
		::miHoYo::HYG::Entities::SeatSlotDebugMono* rightSlot; // 0x30
		::miHoYo::HYG::Entities::SeatSlotDebugMono* leftSlot; // 0x38
		::miHoYo::HYG::Entities::SeatSlotScriptableObjNew* so; // 0x40
		::UnityEngine::MeshRenderer* render; // 0x48
		::UnityEngine::Material* material; // 0x50
		::miHoYo::HYG::Entities::SeatSlotDebugPrefabMono* root; // 0x58
		::System::Int32 slotId; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEATSLOTDEBUGMONO__CTOR_OFFSET))(this);
		}
	};
}
