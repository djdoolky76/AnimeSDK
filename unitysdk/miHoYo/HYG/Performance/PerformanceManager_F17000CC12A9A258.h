#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class GraphCfg; }
namespace miHoYo::HYG::Performance { class PerformanceActorContext; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_F17000CC12A9A258__CTOR_OFFSET UNITYSDK_OFFSET(0xAEDD720)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_F17000CC12A9A258_TypeDefinitionIndex = 585;

	class PerformanceManager_F17000CC12A9A258 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Performance::PerformanceActorContext* F8DF5E0266E88F95; // 0x18
		::miHoYo::HYG::Performance::GraphCfg* F0586AE9A289206F; // 0x20
		::System::Boolean F9282974ABA7C373; // 0x28
		::System::Byte _padding0[0x3];
		::System::Int32 F37EA4E2F317F24F; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_F17000CC12A9A258__CTOR_OFFSET))(this);
		}
	};
}
