#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/GetGroupIdBase.h"

#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARCONDITIONCOMPLETEGROUPID_GETVALUE_OFFSET UNITYSDK_OFFSET(0x8DF45D0)
#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARCONDITIONCOMPLETEGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0x8DF45C0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CompanionStarConditionCompleteGroupId_TypeDefinitionIndex = 21353;

	class CompanionStarConditionCompleteGroupId : public ::miHoYo::HYG::Performance::GetGroupIdBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARCONDITIONCOMPLETEGROUPID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARCONDITIONCOMPLETEGROUPID_GETVALUE_OFFSET))(this);
		}
	};
}
