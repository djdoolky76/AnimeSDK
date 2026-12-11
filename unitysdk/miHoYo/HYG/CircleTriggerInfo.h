#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/TriggerInfoBase.h"

#define MIHOYO_HYG_CIRCLETRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F7D80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CircleTriggerInfo_TypeDefinitionIndex = 18903;

	class CircleTriggerInfo : public ::miHoYo::HYG::TriggerInfoBase
	{
	public:
		::System::Single range; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CIRCLETRIGGERINFO__CTOR_OFFSET))(this);
		}
	};
}
