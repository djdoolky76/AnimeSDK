#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/EntityInteract/CmdTargetType.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityDeactivationReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class B8ABC659B4DD7C95;
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class PerformanceAbilityConfig; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define E7B72B8E4BA36DCE_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCD02F30)
#define E7B72B8E4BA36DCE_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCD03400)
#define E7B72B8E4BA36DCE_BF41248C2B96BA3D_OFFSET UNITYSDK_OFFSET(0xCD03000)
#define E7B72B8E4BA36DCE_E3932F81222DD24D_OFFSET UNITYSDK_OFFSET(0xCD03260)
#define E7B72B8E4BA36DCE_E6813018DCC36670_OFFSET UNITYSDK_OFFSET(0xCD03410)
#define E7B72B8E4BA36DCE_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCD03110)
#define E7B72B8E4BA36DCE_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCD02F40)
#define E7B72B8E4BA36DCE__CTOR_OFFSET UNITYSDK_OFFSET(0xCD02FF0)

inline static constexpr unsigned int E7B72B8E4BA36DCE_TypeDefinitionIndex = 16058;

class E7B72B8E4BA36DCE : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::B8ABC659B4DD7C95* AAED3701FE2E6467; // 0x58
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A454AD9120EA8394; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BF41248C2B96BA3D(::miHoYo::HYG::EntityInteract::CmdTargetType F1C05D11F916753E)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::EntityInteract::CmdTargetType))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_BF41248C2B96BA3D_OFFSET))(this, F1C05D11F916753E);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void E3932F81222DD24D(::miHoYo::HYG::Entities::PerformanceAbilityConfig* F060E33C3417F783, ::B8ABC659B4DD7C95* BDB1B0C2BB1F3569, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>* F57078210A1E493D, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* E9BCFAFA9DEF1F91)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PerformanceAbilityConfig*, ::B8ABC659B4DD7C95*, ::System::Action_2<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityDeactivationReason>*, ::System::Action_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>*))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_E3932F81222DD24D_OFFSET))(this, F060E33C3417F783, BDB1B0C2BB1F3569, F57078210A1E493D, E9BCFAFA9DEF1F91);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_B733EEAA29E5306F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity E6813018DCC36670(::miHoYo::HYG::EntityInteract::CmdTargetType F1C05D11F916753E)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::miHoYo::HYG::EntityInteract::CmdTargetType))((::PBYTE)hIl2Cpp + E7B72B8E4BA36DCE_E6813018DCC36670_OFFSET))(this, F1C05D11F916753E);
	}
};
