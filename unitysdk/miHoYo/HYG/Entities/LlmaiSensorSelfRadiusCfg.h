#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LlmaiSensorCfg.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }

#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD9B450)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_REGISTERTRIGGER_OFFSET UNITYSDK_OFFSET(0xAD9B510)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAD9B440)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD9B770)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorSelfRadiusCfg_TypeDefinitionIndex = 5138;

	class LlmaiSensorSelfRadiusCfg : public ::miHoYo::HYG::Entities::LlmaiSensorCfg
	{
	public:
		::System::Single radius; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Int32 RegisterTrigger(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>* BF13A1A710717AD3, ::miHoYo::HYG::PhyEntityFilter A9381041F1373AA2)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Action_3<::System::Int32, ::System::Boolean, ::System::UInt64>*, ::miHoYo::HYG::PhyEntityFilter))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG_REGISTERTRIGGER_OFFSET))(this, B57A48BA7F25F541, BF13A1A710717AD3, A9381041F1373AA2);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORSELFRADIUSCFG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
