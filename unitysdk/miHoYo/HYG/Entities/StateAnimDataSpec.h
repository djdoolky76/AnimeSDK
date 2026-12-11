#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_STATEANIMDATASPEC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3153F0)
#define MIHOYO_HYG_ENTITIES_STATEANIMDATASPEC__CTOR_OFFSET UNITYSDK_OFFSET(0xC3153E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateAnimDataSpec_TypeDefinitionIndex = 12269;

	class StateAnimDataSpec : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag CurrentStateTag; // 0x10
		::System::Boolean isFinal; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATASPEC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATASPEC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
