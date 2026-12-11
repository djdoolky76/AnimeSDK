#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F1CB931232E2C04D_A5BE1C619DD72BE4_OFFSET UNITYSDK_OFFSET(0xC781FB0)
#define F1CB931232E2C04D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC781FD0)
#define F1CB931232E2C04D_B5C5CC241A53D4E4_OFFSET UNITYSDK_OFFSET(0xC781FA0)
#define F1CB931232E2C04D_B7CA7A04C027CE75_OFFSET UNITYSDK_OFFSET(0xC782200)
#define F1CB931232E2C04D_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xC782150)
#define F1CB931232E2C04D_FFCA529DE4B06556_OFFSET UNITYSDK_OFFSET(0xC781FC0)
#define F1CB931232E2C04D__CTOR_OFFSET UNITYSDK_OFFSET(0xC781F90)

inline static constexpr unsigned int F1CB931232E2C04D_TypeDefinitionIndex = 14151;

struct alignas(8) F1CB931232E2C04D
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B7734ACD72452247; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* FA63B8BE95E68D84; // 0x18

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle BA1BBCF0AEDA717A, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F1CB931232E2C04D__CTOR_OFFSET))(this, BA1BBCF0AEDA717A, F57078210A1E493D);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle B5C5CC241A53D4E4()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_B5C5CC241A53D4E4_OFFSET))(this);
	}

	::System::Void A5BE1C619DD72BE4(::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_A5BE1C619DD72BE4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void FFCA529DE4B06556(::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_FFCA529DE4B06556_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::System::Boolean& F7C041891A8441CC)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::System::Boolean&))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, F7C041891A8441CC);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* B7CA7A04C027CE75()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F1CB931232E2C04D_B7CA7A04C027CE75_OFFSET))(this);
	}
};
