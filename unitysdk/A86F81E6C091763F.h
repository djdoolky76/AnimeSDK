#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayer.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/LifeStateAbilityLayerClearResult.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A86F81E6C091763F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98BB3A0)
#define A86F81E6C091763F_B39B9772796831EC_OFFSET UNITYSDK_OFFSET(0x98BB360)
#define A86F81E6C091763F_BF218CDC42CBB58E_OFFSET UNITYSDK_OFFSET(0x98BB370)
#define A86F81E6C091763F_E803F06D37C740AA_OFFSET UNITYSDK_OFFSET(0x98BB350)
#define A86F81E6C091763F_ECE571FE6FD56F74_OFFSET UNITYSDK_OFFSET(0x98BB390)
#define A86F81E6C091763F__CTOR_OFFSET UNITYSDK_OFFSET(0x98BB380)

inline static constexpr unsigned int A86F81E6C091763F_TypeDefinitionIndex = 22041;

struct alignas(8) A86F81E6C091763F
{
	::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer F265871A73A7EF74; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* FDD1A0047398B173; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer B85D74BA09C7BCB4, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* BD03FD58C417D71E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*))((::PBYTE)hIl2Cpp + A86F81E6C091763F__CTOR_OFFSET))(this, B85D74BA09C7BCB4, BD03FD58C417D71E);
	}

	::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* E803F06D37C740AA()
	{
		return ((::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A86F81E6C091763F_E803F06D37C740AA_OFFSET))(this);
	}

	::System::Void B39B9772796831EC(::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayerClearResult>*))((::PBYTE)hIl2Cpp + A86F81E6C091763F_B39B9772796831EC_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BF218CDC42CBB58E(::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer))((::PBYTE)hIl2Cpp + A86F81E6C091763F_BF218CDC42CBB58E_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer ECE571FE6FD56F74()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LifeStateAbilityLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + A86F81E6C091763F_ECE571FE6FD56F74_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A86F81E6C091763F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
