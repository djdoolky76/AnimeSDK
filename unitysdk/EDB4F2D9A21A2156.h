#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDB4F2D9A21A2156_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x98580E0)
#define EDB4F2D9A21A2156_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x9858250)
#define EDB4F2D9A21A2156_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x98580D0)

inline static constexpr unsigned int EDB4F2D9A21A2156_TypeDefinitionIndex = 21860;

struct alignas(4) EDB4F2D9A21A2156
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EDB4F2D9A21A2156_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDB4F2D9A21A2156_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EDB4F2D9A21A2156_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
