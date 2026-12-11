#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG::Entities { class SeatSlotScriptableObjNew; }

#define MIHOYO_HYG_ENTITIES_SEATSLOTDEBUGPREFABMONO__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DB680)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SeatSlotDebugPrefabMono_TypeDefinitionIndex = 18819;

	class SeatSlotDebugPrefabMono : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::Entities::SeatSlotScriptableObjNew* so; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SEATSLOTDEBUGPREFABMONO__CTOR_OFFSET))(this);
		}
	};
}
