#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/CmdTargetType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class PerformanceAbilityConfig; }

#define MIHOYO_HYG_ENTITIES_PERFORMANCEABILITIES_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB87A5E0)
#define MIHOYO_HYG_ENTITIES_PERFORMANCEABILITIES__CTOR_OFFSET UNITYSDK_OFFSET(0xB87A710)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformanceAbilities_TypeDefinitionIndex = 9181;

	class PerformanceAbilities : public ::System::Object
	{
	public:
		::System::String* desc; // 0x10
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::EntityInteract::CmdTargetType, ::miHoYo::HYG::Entities::PerformanceAbilityConfig*>* abilityConfigs; // 0x18
		::System::UInt32 id; // 0x20
		::System::Boolean isFreezeSync; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCEABILITIES__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMANCEABILITIES_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
