#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FAAEDACDB5724F18_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBEACC30)
#define FAAEDACDB5724F18_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBEACC20)
#define FAAEDACDB5724F18_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBEACC10)

inline static constexpr unsigned int FAAEDACDB5724F18_TypeDefinitionIndex = 11053;

struct alignas(8) FAAEDACDB5724F18
{
	::miHoYo::HYG::Entities::BehaviourTreeTask* F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::BehaviourTreeTask* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::BehaviourTreeTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAEDACDB5724F18_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::BehaviourTreeTask* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BehaviourTreeTask*))((::PBYTE)hIl2Cpp + FAAEDACDB5724F18_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FAAEDACDB5724F18_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
