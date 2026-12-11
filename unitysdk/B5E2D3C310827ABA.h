#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Animancer { class AnimancerComponent; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B5E2D3C310827ABA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA846860)
#define B5E2D3C310827ABA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA846A50)
#define B5E2D3C310827ABA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA846A40)

inline static constexpr unsigned int B5E2D3C310827ABA_TypeDefinitionIndex = 3234;

struct alignas(8) B5E2D3C310827ABA
{
	::Animancer::AnimancerComponent* F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B5E2D3C310827ABA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Animancer::AnimancerComponent* BAEA7504BA9E4F9B()
	{
		return ((::Animancer::AnimancerComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + B5E2D3C310827ABA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::Animancer::AnimancerComponent* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Animancer::AnimancerComponent*))((::PBYTE)hIl2Cpp + B5E2D3C310827ABA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
