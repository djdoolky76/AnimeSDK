#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/SpecialMoveQueryType.h"

#define MIHOYO_HYG_ATL_MOVETRANSITIONCONDITION_GETSTABLEKEY_OFFSET UNITYSDK_OFFSET(0xB247160)

namespace miHoYo::HYG::ATL
{
	inline static constexpr unsigned int MoveTransitionCondition_TypeDefinitionIndex = 6790;

	struct alignas(4) MoveTransitionCondition
	{
		::System::Boolean alwaysTrue; // 0x10
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::NewMoveCmdType moveType; // 0x14
		::System::Boolean InvertMoveType; // 0x18
		::System::Boolean isInstant; // 0x19
		::System::Boolean checkMoveLimit; // 0x1A
		::System::Boolean checkSpecialMoveType; // 0x1B
		::miHoYo::HYG::Entities::SpecialMoveQueryType specialMoveType; // 0x1C
		::System::Single minStableDuration; // 0x20

		/*
		::B661A6FF2B5C4ABF GetStableKey()
		{
			return ((::B661A6FF2B5C4ABF(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ATL_MOVETRANSITIONCONDITION_GETSTABLEKEY_OFFSET))(this);
		}
		*/
	};
}
