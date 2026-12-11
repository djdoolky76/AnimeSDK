#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PERFORMANCE_LANTERNRIDDLESOPENARGS__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDBBF0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LanternRiddlesOpenArgs_TypeDefinitionIndex = 5803;

	class LanternRiddlesOpenArgs : public ::System::Object
	{
	public:
		::System::Single fadeInDuration; // 0x10
		::System::UInt32 npcId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LANTERNRIDDLESOPENARGS__CTOR_OFFSET))(this);
		}
	};
}
