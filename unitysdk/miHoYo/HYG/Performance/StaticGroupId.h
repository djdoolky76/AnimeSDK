#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/GetGroupIdBase.h"

#define MIHOYO_HYG_PERFORMANCE_STATICGROUPID_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC59D480)
#define MIHOYO_HYG_PERFORMANCE_STATICGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xC59D520)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int StaticGroupId_TypeDefinitionIndex = 13282;

	class StaticGroupId : public ::miHoYo::HYG::Performance::GetGroupIdBase
	{
	public:
		::System::UInt32 groupId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STATICGROUPID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_STATICGROUPID_GETVALUE_OFFSET))(this);
		}
	};
}
