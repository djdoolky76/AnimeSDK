#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Performance { class GraphCfg; }
namespace miHoYo::HYG::Performance { class PerformanceManager; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_AD3783F763AB3344_OFFSET UNITYSDK_OFFSET(0xAEDDC30)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_B775C6DEE96482E0_OFFSET UNITYSDK_OFFSET(0xAEDDDE0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_E12BED36741A0720_OFFSET UNITYSDK_OFFSET(0xAEDDC10)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_E502AC5A23822CA7_OFFSET UNITYSDK_OFFSET(0xAEDDED0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_EAAD83F6AC7AD3E4_OFFSET UNITYSDK_OFFSET(0xAEDDEF0)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_EF6270AF9C74C544_OFFSET UNITYSDK_OFFSET(0xAEDDA60)
#define MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7__CTOR_OFFSET UNITYSDK_OFFSET(0xAED6050)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_EBC73EA4573163A7_TypeDefinitionIndex = 588;

	class PerformanceManager_EBC73EA4573163A7 : public ::System::Object
	{
	public:
		::System::Action* F720B987649B3625; // 0x10
		::System::Action* E8E51C62DDA41834; // 0x18
		::miHoYo::HYG::Performance::GraphCfg* F0586AE9A289206F; // 0x20
		::miHoYo::HYG::Performance::PerformanceManager* BC616BB28EA26010; // 0x28
		::System::Action* A27465F9BA11144A; // 0x30
		::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* F919C10AFB923B6B; // 0x38
		::System::Action* BC809350E7699DCA; // 0x40
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x48
		::System::Int32 FB574B075DC27931; // 0x58
		::System::Boolean E3E977612520C6E7; // 0x5C
		::System::Boolean EE9E8F938F6F260D; // 0x5D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7__CTOR_OFFSET))(this);
		}

		::System::Void EF6270AF9C74C544()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_EF6270AF9C74C544_OFFSET))(this);
		}

		::System::Void E12BED36741A0720()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_E12BED36741A0720_OFFSET))(this);
		}

		::System::Void AD3783F763AB3344(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_AD3783F763AB3344_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void B775C6DEE96482E0(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult EC2EECDC8769214F)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_B775C6DEE96482E0_OFFSET))(this, EC2EECDC8769214F);
		}

		::System::Void E502AC5A23822CA7()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_E502AC5A23822CA7_OFFSET))(this);
		}

		::System::Void EAAD83F6AC7AD3E4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCEMANAGER_EBC73EA4573163A7_EAAD83F6AC7AD3E4_OFFSET))(this);
		}
	};
}
