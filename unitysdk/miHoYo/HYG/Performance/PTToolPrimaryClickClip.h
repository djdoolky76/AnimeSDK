#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP_START_OFFSET UNITYSDK_OFFSET(0xAD85F60)
#define MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP_TRYGETTRACKACTOR_OFFSET UNITYSDK_OFFSET(0xAD85D00)
#define MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAD86140)
#define MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAD86180)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTToolPrimaryClickClip_TypeDefinitionIndex = 5109;

	class PTToolPrimaryClickClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		// static const ::System::UInt32 WaterBucketConfigId = 0x4E2E; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetTrackActor(::miHoYo::HYG::Entities::Entity& B8D7E741561234D3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP_TRYGETTRACKACTOR_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTTOOLPRIMARYCLICKCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
