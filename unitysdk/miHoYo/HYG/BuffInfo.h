#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_BUFFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB63C690)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BuffInfo_TypeDefinitionIndex = 8292;

	class BuffInfo : public ::System::Object
	{
	public:
		::System::UInt32 triggerCount; // 0x10
		::System::UInt32 buffId; // 0x14
		::System::UInt32 useItemId; // 0x18
		::System::UInt32 taminaCostPerTrigger; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BUFFINFO__CTOR_OFFSET))(this);
		}
	};
}
