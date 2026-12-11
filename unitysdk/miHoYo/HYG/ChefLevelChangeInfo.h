#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_CHEFLEVELCHANGEINFO_GET_ISLEVELUP_OFFSET UNITYSDK_OFFSET(0xCABB8B0)
#define MIHOYO_HYG_CHEFLEVELCHANGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xCABB8C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChefLevelChangeInfo_TypeDefinitionIndex = 1643;

	class ChefLevelChangeInfo : public ::System::Object
	{
	public:
		::System::UInt32 lastLevel; // 0x10
		::System::UInt32 curExp; // 0x14
		::System::UInt32 curLevel; // 0x18
		::System::UInt32 lastExp; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHEFLEVELCHANGEINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsLevelUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHEFLEVELCHANGEINFO_GET_ISLEVELUP_OFFSET))(this);
		}
	};
}
