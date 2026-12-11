#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/F3C36CFC0A5336DF.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC7851694CAFA2E5_A5BE1C619DD72BE4_OFFSET UNITYSDK_OFFSET(0x8D98B40)
#define EC7851694CAFA2E5_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8D98930)
#define EC7851694CAFA2E5_B7CA7A04C027CE75_OFFSET UNITYSDK_OFFSET(0x8D98B10)
#define EC7851694CAFA2E5_E5AA619F6C7DBE10_OFFSET UNITYSDK_OFFSET(0x8D98B30)
#define EC7851694CAFA2E5_E64A7ADE18A94F8B_OFFSET UNITYSDK_OFFSET(0x8D98B20)
#define EC7851694CAFA2E5_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0x8D98880)
#define EC7851694CAFA2E5__CTOR_OFFSET UNITYSDK_OFFSET(0x8D98B00)

inline static constexpr unsigned int EC7851694CAFA2E5_TypeDefinitionIndex = 21255;

struct alignas(8) EC7851694CAFA2E5
{
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName F887E8B3880A0473; // 0x10
	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* FA63B8BE95E68D84; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E7316DFDCC1D3725, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5__CTOR_OFFSET))(this, E7316DFDCC1D3725, F57078210A1E493D);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* B7CA7A04C027CE75()
	{
		return ((::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_B7CA7A04C027CE75_OFFSET))(this);
	}

	::System::Void E64A7ADE18A94F8B(::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_E64A7ADE18A94F8B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName E5AA619F6C7DBE10()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_E5AA619F6C7DBE10_OFFSET))(this);
	}

	::System::Void A5BE1C619DD72BE4(::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_A5BE1C619DD72BE4_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::F3C36CFC0A5336DF& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::F3C36CFC0A5336DF&))((::PBYTE)hIl2Cpp + EC7851694CAFA2E5_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
