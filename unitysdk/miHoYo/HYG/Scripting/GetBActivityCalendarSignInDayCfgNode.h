#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALENDARSIGNINDAYCFGNODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD4F2240)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GetBActivityCalendarSignInDayCfgNode_TypeDefinitionIndex = 18882;

	class GetBActivityCalendarSignInDayCfgNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GETBACTIVITYCALENDARSIGNINDAYCFGNODE__CTOR_OFFSET))(this);
		}
	};
}
