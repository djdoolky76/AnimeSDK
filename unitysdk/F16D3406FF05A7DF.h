#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities::GameplayEvents { class IGameplayEventCustomData; }

#define F16D3406FF05A7DF_A5BE1C619DD72BE4_OFFSET UNITYSDK_OFFSET(0xC1D57E0)
#define F16D3406FF05A7DF_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC1D5810)
#define F16D3406FF05A7DF_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xC1D57F0)
#define F16D3406FF05A7DF_B7CA7A04C027CE75_OFFSET UNITYSDK_OFFSET(0xC1D5A80)
#define F16D3406FF05A7DF_EA565F69E325123D_OFFSET UNITYSDK_OFFSET(0xC1D57D0)
#define F16D3406FF05A7DF_F501BE828D811CAF_OFFSET UNITYSDK_OFFSET(0xC1D5A60)
#define F16D3406FF05A7DF_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC1D59B0)
#define F16D3406FF05A7DF_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xC1D5800)
#define F16D3406FF05A7DF__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC177A50)
#define F16D3406FF05A7DF__CTOR_OFFSET UNITYSDK_OFFSET(0xC1D5760)

inline static constexpr unsigned int F16D3406FF05A7DF_TypeDefinitionIndex = 11890;

struct alignas(8) F16D3406FF05A7DF
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F5610B3E7843FFAF; // 0x18
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* FA63B8BE95E68D84; // 0x98

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::GameplayTags::GameplayTag F4C97698A8FFE5EC, ::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData* ACA4591CC6B084D7, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData*, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF__CTOR_OFFSET))(this, BA1BBCF0AEDA717A, F4C97698A8FFE5EC, A89CA72C870E3783, A729875DF9D84702, ACA4591CC6B084D7, F57078210A1E493D);
	}

	::System::Void _ctor_1(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData ABD81CCA38EC988F, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF__CTOR_1_OFFSET))(this, BA1BBCF0AEDA717A, ABD81CCA38EC988F, F57078210A1E493D);
	}

	::System::Void EA565F69E325123D(::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_EA565F69E325123D_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A5BE1C619DD72BE4(::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_A5BE1C619DD72BE4_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& F7C041891A8441CC)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, F7C041891A8441CC);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F501BE828D811CAF()
	{
		return ((::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData(*)(::PVOID))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_F501BE828D811CAF_OFFSET))(this);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* B7CA7A04C027CE75()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F16D3406FF05A7DF_B7CA7A04C027CE75_OFFSET))(this);
	}
};
