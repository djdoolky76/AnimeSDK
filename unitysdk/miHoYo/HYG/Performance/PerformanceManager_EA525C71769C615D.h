#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PerformanceManager_FB4B52AF43E770F4; }
namespace miHoYo::HYG::Performance { class RuntimePerformNode; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EA525C71769C615D_F4F63A45F6E85FCB_OFFSET UNITYSDK_OFFSET(0xAEDD350)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EA525C71769C615D__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDD340)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_EA525C71769C615D_TypeDefinitionIndex = 578;

	class PerformanceManager_EA525C71769C615D : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager_FB4B52AF43E770F4* E9A0623BF57EBCD1; // 0x10
		::miHoYo::HYG::Performance::RuntimePerformNode* E9AB802DBAFE506C; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EA525C71769C615D__CTOR_OFFSET))(this);
		}

		::System::Void F4F63A45F6E85FCB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EA525C71769C615D_F4F63A45F6E85FCB_OFFSET))(this);
		}
	};
}
