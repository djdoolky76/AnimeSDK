#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8D355BD9DC788D1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F66D3296AC49849C_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB907DD0)
#define F66D3296AC49849C_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB907DC0)
#define F66D3296AC49849C_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB907DA0)

inline static constexpr unsigned int F66D3296AC49849C_TypeDefinitionIndex = 9430;

struct alignas(4) F66D3296AC49849C
{
	::System::Single AD4685B9D31C01D3; // 0x10
	::UnityEngine::Vector3 E9F1E303B887EF46; // 0x14
	::F8D355BD9DC788D1 B9267D0B5149D6EC; // 0x20
	::System::Single A22FC39234BEBBE9; // 0x2C
	::System::Single FD93996E46ACC0A5; // 0x30
	::System::Boolean F58C664FF64EDEAC; // 0x34
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 F3CF55BEF90CFF0E; // 0x38

	::UnityEngine::Vector3 BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + F66D3296AC49849C_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F66D3296AC49849C_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F66D3296AC49849C_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
