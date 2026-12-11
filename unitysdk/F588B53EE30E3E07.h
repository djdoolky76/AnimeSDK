#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerComponent; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F588B53EE30E3E07_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xCA99D20)
#define F588B53EE30E3E07_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xCA99D10)
#define F588B53EE30E3E07_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xCA99D00)

inline static constexpr unsigned int F588B53EE30E3E07_TypeDefinitionIndex = 1588;

struct alignas(8) F588B53EE30E3E07
{
	::Animancer::AnimancerComponent* F3CF55BEF90CFF0E; // 0x10

	::Animancer::AnimancerComponent* BAEA7504BA9E4F9B()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + F588B53EE30E3E07_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::Animancer::AnimancerComponent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + F588B53EE30E3E07_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F588B53EE30E3E07_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
