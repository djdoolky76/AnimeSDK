#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class GraphCfg; }
namespace miHoYo::HYG::Performance { class PerformanceActorContext; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_E905D091C5DCDF5A_FCD6C42F3BC5AAA9_OFFSET UNITYSDK_OFFSET(0xAEDD520)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_E905D091C5DCDF5A__CTOR_OFFSET UNITYSDK_OFFSET(0xAED5330)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_E905D091C5DCDF5A_TypeDefinitionIndex = 583;

	class PerformanceManager_E905D091C5DCDF5A : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Performance::PerformanceActorContext* F8DF5E0266E88F95; // 0x18
		::miHoYo::HYG::Performance::GraphCfg* F0586AE9A289206F; // 0x20
		::System::Boolean A32F9B736CBD8841; // 0x28
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_E905D091C5DCDF5A__CTOR_OFFSET))(this);
		}

		::System::Void FCD6C42F3BC5AAA9()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_E905D091C5DCDF5A_FCD6C42F3BC5AAA9_OFFSET))(this);
		}
	};
}
