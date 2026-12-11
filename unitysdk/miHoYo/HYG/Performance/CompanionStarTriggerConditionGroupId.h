#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/GetGroupIdBase.h"

#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTRIGGERCONDITIONGROUPID_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA992940)
#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTRIGGERCONDITIONGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xA9929E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CompanionStarTriggerConditionGroupId_TypeDefinitionIndex = 367;

	class CompanionStarTriggerConditionGroupId : public ::miHoYo::HYG::Performance::GetGroupIdBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTRIGGERCONDITIONGROUPID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTRIGGERCONDITIONGROUPID_GETVALUE_OFFSET))(this);
		}
	};
}
