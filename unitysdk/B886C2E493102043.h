#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowOperationResult.h"
#include "unitysdk/miHoYo/HYG/Entities/PlayerFollowRuntimeKind.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B886C2E493102043_A10BE4298D0D0A95_OFFSET UNITYSDK_OFFSET(0xACB5FF0)
#define B886C2E493102043_A7534EF53CEEEB06_1_OFFSET UNITYSDK_OFFSET(0xACB5E20)
#define B886C2E493102043_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xACB5D70)
#define B886C2E493102043_AC6200C2F88899D1_OFFSET UNITYSDK_OFFSET(0xACB6030)
#define B886C2E493102043_EA8651BF27CC47C8_OFFSET UNITYSDK_OFFSET(0xACB6020)
#define B886C2E493102043_F31C8A86592B4205_OFFSET UNITYSDK_OFFSET(0xACB6010)
#define B886C2E493102043__CTOR_OFFSET UNITYSDK_OFFSET(0xACB5D40)

inline static constexpr unsigned int B886C2E493102043_TypeDefinitionIndex = 4843;

struct alignas(4) B886C2E493102043
{
	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind E47D9B68551AEC89; // 0x10
	::miHoYo::HYG::Entities::NewMoveCmdType BC0093E59F1579A9; // 0x14
	::UnityEngine::Vector3 BD72F6DF20EC2A92; // 0x18
	::UnityEngine::Quaternion B72AD216761A5FF8; // 0x24

	::System::Void _ctor(::miHoYo::HYG::Entities::PlayerFollowRuntimeKind F1E8AFF59B4BE9FA, ::miHoYo::HYG::Entities::NewMoveCmdType B4593EAE260067F6, ::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PlayerFollowRuntimeKind, ::miHoYo::HYG::Entities::NewMoveCmdType, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + B886C2E493102043__CTOR_OFFSET))(this, F1E8AFF59B4BE9FA, B4593EAE260067F6, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B886C2E493102043_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Vector3 A10BE4298D0D0A95()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + B886C2E493102043_A10BE4298D0D0A95_OFFSET))(this);
	}

	::UnityEngine::Quaternion F31C8A86592B4205()
	{
		return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + B886C2E493102043_F31C8A86592B4205_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PlayerFollowRuntimeKind EA8651BF27CC47C8()
	{
		return ((::miHoYo::HYG::Entities::PlayerFollowRuntimeKind(*)(::PVOID))((::PBYTE)hIl2Cpp + B886C2E493102043_EA8651BF27CC47C8_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType AC6200C2F88899D1()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + B886C2E493102043_AC6200C2F88899D1_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06_1(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::PlayerFollowOperationResult& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::miHoYo::HYG::Entities::PlayerFollowOperationResult&))((::PBYTE)hIl2Cpp + B886C2E493102043_A7534EF53CEEEB06_1_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}
};
