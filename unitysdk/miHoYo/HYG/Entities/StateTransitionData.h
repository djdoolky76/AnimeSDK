#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_STATETRANSITIONDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC583A90)
#define MIHOYO_HYG_ENTITIES_STATETRANSITIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC583B70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateTransitionData_TypeDefinitionIndex = 13257;

	class StateTransitionData : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag CurrentStateTag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag TriggerTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTag NextStateTag; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag EndStateTag; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETRANSITIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATETRANSITIONDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
