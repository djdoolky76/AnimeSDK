#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_LANTERNINTERACTRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF03C50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternInteractResult_TypeDefinitionIndex = 686;

	class LanternInteractResult : public ::System::Object
	{
	public:
		::System::UInt64 entityGuid; // 0x10
		::System::UInt32 serverLanternIndex; // 0x18
		::System::UInt32 boostValue; // 0x1C
		::System::Boolean isBoostedByMe; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 retcode; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNINTERACTRESULT__CTOR_OFFSET))(this);
		}
	};
}
