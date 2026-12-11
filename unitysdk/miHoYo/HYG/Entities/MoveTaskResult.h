#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/MoveTaskEndReason.h"

#define MIHOYO_HYG_ENTITIES_MOVETASKRESULT_GET_ISSUCCESSFUL_OFFSET UNITYSDK_OFFSET(0xAB6C8D0)
#define MIHOYO_HYG_ENTITIES_MOVETASKRESULT_GET_REASON_OFFSET UNITYSDK_OFFSET(0xAB6C8E0)
#define MIHOYO_HYG_ENTITIES_MOVETASKRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xAB6C8C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MoveTaskResult_TypeDefinitionIndex = 4300;

	struct alignas(4) MoveTaskResult
	{
		::miHoYo::HYG::Entities::MoveTaskEndReason _Reason_k__BackingField; // 0x10
		::System::Boolean _IsSuccessful_k__BackingField; // 0x14

		::System::Void _ctor(::miHoYo::HYG::Entities::MoveTaskEndReason ABF0A19B81CAB3C5, ::System::Boolean A27E3D7DE75E7EB1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::MoveTaskEndReason, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKRESULT__CTOR_OFFSET))(this, ABF0A19B81CAB3C5, A27E3D7DE75E7EB1);
		}

		::System::Boolean get_IsSuccessful()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKRESULT_GET_ISSUCCESSFUL_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::MoveTaskEndReason get_Reason()
		{
			return ((::miHoYo::HYG::Entities::MoveTaskEndReason(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MOVETASKRESULT_GET_REASON_OFFSET))(this);
		}
	};
}
