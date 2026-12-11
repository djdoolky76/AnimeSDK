#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/SeatSlot/CoffeeRpCustomRule_RejectReason.h"
#include "unitysdk/miHoYo/HYG/SeatSlot/SeatCustomRule.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_CANSIT_OFFSET UNITYSDK_OFFSET(0xC8ECCF0)
#define MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC8ECFD0)
#define MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_PROCESSSITBTN_OFFSET UNITYSDK_OFFSET(0xC8ECDB0)
#define MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8ECCE0)

namespace miHoYo::HYG::SeatSlot
{
	inline static constexpr unsigned int CoffeeRpCustomRule_TypeDefinitionIndex = 14794;

	class CoffeeRpCustomRule : public ::miHoYo::HYG::SeatSlot::SeatCustomRule
	{
	public:
		// static const ::System::String* TipIdChairOccupied; // 0x0
		// static const ::System::String* TipIdHasOrder; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE__CTOR_OFFSET))(this);
		}

		::System::Boolean CanSit(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_CANSIT_OFFSET))(this, BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1);
		}

		::System::Boolean ProcessSitBtn(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1, ::miHoYo::HYG::Entities::ButtonPressedInfo F38D63A7FF3F85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_PROCESSSITBTN_OFFSET))(this, BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1, F38D63A7FF3F85EA);
		}

		::miHoYo::HYG::SeatSlot::CoffeeRpCustomRule_RejectReason Evaluate(::miHoYo::HYG::Entities::Entity BA3CA0B7EC00E9EC, ::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
		{
			return ((::miHoYo::HYG::SeatSlot::CoffeeRpCustomRule_RejectReason(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SEATSLOT_COFFEERPCUSTOMRULE_EVALUATE_OFFSET))(this, BA3CA0B7EC00E9EC, EFE9444BB5E7A5A1);
		}
	};
}
