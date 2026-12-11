#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Display/DisplayRootState.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B22BCC6630B6D76B_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0ED1E0)
#define B22BCC6630B6D76B_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD0ED1D0)
#define B22BCC6630B6D76B_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD0ED370)

inline static constexpr unsigned int B22BCC6630B6D76B_TypeDefinitionIndex = 17258;

struct alignas(4) B22BCC6630B6D76B
{
	::miHoYo::HYG::Entities::Display::DisplayRootState F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::Display::DisplayRootState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Display::DisplayRootState))((::PBYTE)hIl2Cpp + B22BCC6630B6D76B_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B22BCC6630B6D76B_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::Display::DisplayRootState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::Display::DisplayRootState(*)(::PVOID))((::PBYTE)hIl2Cpp + B22BCC6630B6D76B_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
