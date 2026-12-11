#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineSnapshot.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5D8EF8B07257949_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC412EE0)
#define E5D8EF8B07257949_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC413070)
#define E5D8EF8B07257949_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC413080)

inline static constexpr unsigned int E5D8EF8B07257949_TypeDefinitionIndex = 12817;

struct alignas(4) E5D8EF8B07257949
{
	::MovePipelineSnapshot F3CF55BEF90CFF0E; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5D8EF8B07257949_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::MovePipelineSnapshot E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MovePipelineSnapshot))((::PBYTE)hIl2Cpp + E5D8EF8B07257949_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::MovePipelineSnapshot BAEA7504BA9E4F9B()
	{
		return ((::MovePipelineSnapshot(*)(::PVOID))((::PBYTE)hIl2Cpp + E5D8EF8B07257949_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
