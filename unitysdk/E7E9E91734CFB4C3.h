#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

class B1B269D65F49D44E;
namespace miHoYo::HYG::AI { class AIPerceptionDetector; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define E7E9E91734CFB4C3_A308C0C3E857A671_OFFSET UNITYSDK_OFFSET(0x98990B0)
#define E7E9E91734CFB4C3_B51F78EC3B4709CB_OFFSET UNITYSDK_OFFSET(0x9899160)
#define E7E9E91734CFB4C3_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x98990C0)
#define E7E9E91734CFB4C3_FAF6B9BB9D99E930_OFFSET UNITYSDK_OFFSET(0x9899290)
#define E7E9E91734CFB4C3__CTOR_OFFSET UNITYSDK_OFFSET(0x9899280)

inline static constexpr unsigned int E7E9E91734CFB4C3_TypeDefinitionIndex = 21968;

class E7E9E91734CFB4C3 : public ::System::Object
{
public:
	::miHoYo::HYG::AI::AIPerceptionDetector* E8B8E84D673172E2; // 0x10
	::B1B269D65F49D44E* E04A29C9FDE22950; // 0x18
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* B7B5ED011D298C0C; // 0x20
	::miHoYo::HYG::Entities::Entity A81598E7E3B31AD0; // 0x28
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle F4B6F80C5BA7AE4C; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7E9E91734CFB4C3__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* A308C0C3E857A671()
	{
		return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7E9E91734CFB4C3_A308C0C3E857A671_OFFSET))(this);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7E9E91734CFB4C3_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void B51F78EC3B4709CB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7E9E91734CFB4C3_B51F78EC3B4709CB_OFFSET))(this);
	}

	::System::Void FAF6B9BB9D99E930(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + E7E9E91734CFB4C3_FAF6B9BB9D99E930_OFFSET))(this, E195662459BB85EA);
	}
};
