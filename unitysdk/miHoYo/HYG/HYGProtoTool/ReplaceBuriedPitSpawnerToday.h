#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/HYGProtoTool/ServerEffect.h"

#define MIHOYO_HYG_HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_OFFSET UNITYSDK_OFFSET(0xC8B53A0)

namespace miHoYo::HYG::HYGProtoTool
{
	inline static constexpr unsigned int ReplaceBuriedPitSpawnerToday_TypeDefinitionIndex = 14691;

	class ReplaceBuriedPitSpawnerToday : public ::miHoYo::HYG::HYGProtoTool::ServerEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGPROTOTOOL_REPLACEBURIEDPITSPAWNERTODAY__CTOR_OFFSET))(this);
		}
	};
}
