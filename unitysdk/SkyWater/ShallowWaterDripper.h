#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SkyWater/ShallowWaterObject.h"

#define SKYWATER_SHALLOWWATERDRIPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x8B54D90)

namespace SkyWater
{
	inline static constexpr unsigned int ShallowWaterDripper_TypeDefinitionIndex = 20546;

	class ShallowWaterDripper : public ::SkyWater::ShallowWaterObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKYWATER_SHALLOWWATERDRIPPER__CTOR_OFFSET))(this);
		}
	};
}
