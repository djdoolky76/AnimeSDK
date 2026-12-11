#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_STATETRANSITIONDATASPEC_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86F18C0)
#define MIHOYO_HYG_ENTITIES_STATETRANSITIONDATASPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x86F1990)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateTransitionDataSpec_TypeDefinitionIndex = 19071;

	class StateTransitionDataSpec : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag CurrentStateTag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag TriggerTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag NextStateTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETRANSITIONDATASPEC__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETRANSITIONDATASPEC_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
