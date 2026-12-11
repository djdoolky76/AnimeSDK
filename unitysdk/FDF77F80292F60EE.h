#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CanBePushSource.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FDF77F80292F60EE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC61B1D0)
#define FDF77F80292F60EE_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC61B340)
#define FDF77F80292F60EE_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC61B350)

inline static constexpr unsigned int FDF77F80292F60EE_TypeDefinitionIndex = 13504;

struct alignas(4) FDF77F80292F60EE
{
	::miHoYo::HYG::Entities::CanBePushSource BCBE9694828E07D1; // 0x10
	::System::Int32 F3CF55BEF90CFF0E; // 0x14

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FDF77F80292F60EE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FDF77F80292F60EE_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Int32 BAEA7504BA9E4F9B()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDF77F80292F60EE_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
