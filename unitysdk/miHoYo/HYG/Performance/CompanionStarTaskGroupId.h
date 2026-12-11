#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/GetGroupIdBase.h"

#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTASKGROUPID_GETVALUE_OFFSET UNITYSDK_OFFSET(0xA4B23F0)
#define MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTASKGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xA4B2540)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CompanionStarTaskGroupId_TypeDefinitionIndex = 25068;

	class CompanionStarTaskGroupId : public ::miHoYo::HYG::Performance::GetGroupIdBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTASKGROUPID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_COMPANIONSTARTASKGROUPID_GETVALUE_OFFSET))(this);
		}
	};
}
