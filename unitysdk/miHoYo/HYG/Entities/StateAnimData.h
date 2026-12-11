#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_STATEANIMDATA_GETPLAYERANIMTAG_OFFSET UNITYSDK_OFFSET(0xA275950)
#define MIHOYO_HYG_ENTITIES_STATEANIMDATA_GETPLAYERDELAY_OFFSET UNITYSDK_OFFSET(0xA2758A0)
#define MIHOYO_HYG_ENTITIES_STATEANIMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA275770)
#define MIHOYO_HYG_ENTITIES_STATEANIMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA275890)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int StateAnimData_TypeDefinitionIndex = 24337;

	class StateAnimData : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag CurrentStateTag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag RunningAtlTag; // 0x14
		::System::Boolean isFinal; // 0x18
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimTag; // 0x1C
		::System::Single PlayerDelay; // 0x20
		::System::Single FurnitureAnimDelay; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag PlayerAnimTag2; // 0x28
		::System::Single PlayerDelay2; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Single GetPlayerDelay(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATA_GETPLAYERDELAY_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetPlayerAnimTag(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_STATEANIMDATA_GETPLAYERANIMTAG_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
