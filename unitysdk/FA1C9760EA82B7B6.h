#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FA1C9760EA82B7B6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9E93870)
#define FA1C9760EA82B7B6_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9E93A00)
#define FA1C9760EA82B7B6_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x9E939F0)

inline static constexpr unsigned int FA1C9760EA82B7B6_TypeDefinitionIndex = 23230;

struct alignas(4) FA1C9760EA82B7B6
{
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x10
	::UnityEngine::Quaternion F4C7D247EFCF8BA4; // 0x1C
	::UnityEngine::Vector3 F53C8458E5626868; // 0x2C
	::System::Boolean F3CF55BEF90CFF0E; // 0x38

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FA1C9760EA82B7B6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1C9760EA82B7B6_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FA1C9760EA82B7B6_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
