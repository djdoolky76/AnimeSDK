#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/GetGroupIdBase.h"

#define MIHOYO_HYG_PERFORMANCE_LUCAHEARTUNLOCKGROUPID_GETVALUE_OFFSET UNITYSDK_OFFSET(0xC8F3390)
#define MIHOYO_HYG_PERFORMANCE_LUCAHEARTUNLOCKGROUPID__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F34E0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int LucaHeartUnlockGroupId_TypeDefinitionIndex = 14799;

	class LucaHeartUnlockGroupId : public ::miHoYo::HYG::Performance::GetGroupIdBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LUCAHEARTUNLOCKGROUPID__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_LUCAHEARTUNLOCKGROUPID_GETVALUE_OFFSET))(this);
		}
	};
}
