#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_LUABRIDGE_CSPERFORMANCETRIGGERMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xA07FEA0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsPerformanceTriggerManagerUtil_TypeDefinitionIndex = 2527;

	class CsPerformanceTriggerManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPERFORMANCETRIGGERMANAGERUTIL__CTOR_OFFSET))(this);
		}
	};
}
