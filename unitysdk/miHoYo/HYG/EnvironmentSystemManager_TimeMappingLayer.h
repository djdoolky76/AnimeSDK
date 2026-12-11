#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ETimeMappingPriority.h"
#include "unitysdk/miHoYo/HYG/ETimeMappingType.h"

#define MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_TIMEMAPPINGLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xA3D9350)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EnvironmentSystemManager_TimeMappingLayer_TypeDefinitionIndex = 24775;

	struct alignas(4) EnvironmentSystemManager_TimeMappingLayer
	{
		::miHoYo::HYG::ETimeMappingPriority Priority; // 0x10
		::miHoYo::HYG::ETimeMappingType Type; // 0x14

		::System::Void _ctor(::miHoYo::HYG::ETimeMappingPriority A299E782D6C666C7, ::miHoYo::HYG::ETimeMappingType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ETimeMappingPriority, ::miHoYo::HYG::ETimeMappingType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENVIRONMENTSYSTEMMANAGER_TIMEMAPPINGLAYER__CTOR_OFFSET))(this, A299E782D6C666C7, F001312809ED3B48);
		}
	};
}
