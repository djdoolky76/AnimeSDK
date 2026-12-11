#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class A2471C2A42E47DBF;
namespace System { class Action; }
namespace miHoYo::HYG::Entities::GameplayEvents { class LCGameplayEvent; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define F53D560167D75CD2__CTOR_OFFSET UNITYSDK_OFFSET(0xC35C460)

inline static constexpr unsigned int F53D560167D75CD2_TypeDefinitionIndex = 12369;

struct alignas(8) F53D560167D75CD2
{
	::miHoYo::HYG::Entities::Entity A81598E7E3B31AD0; // 0x10
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EA6BA64463CA82E9; // 0x20
	::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* FA9E958105A68E6C; // 0x28
	::A2471C2A42E47DBF* E7BBD6D871FCD129; // 0x30
	::System::Action* AF9878311BB76F09; // 0x38

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* EB95363A2021C835, ::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent* B0B2BD47B51A3A5B, ::A2471C2A42E47DBF* FCC87A5FFA7A8C5D, ::System::Action* EDAEFC0900A95266)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*, ::miHoYo::HYG::Entities::GameplayEvents::LCGameplayEvent*, ::A2471C2A42E47DBF*, ::System::Action*))((::PBYTE)hIl2Cpp + F53D560167D75CD2__CTOR_OFFSET))(this, B57A48BA7F25F541, EB95363A2021C835, B0B2BD47B51A3A5B, FCC87A5FFA7A8C5D, EDAEFC0900A95266);
	}
};
