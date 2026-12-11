#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionFinishState.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BEDF72E449905F0A_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xD0BBBF0)
#define BEDF72E449905F0A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD0BBA60)
#define BEDF72E449905F0A_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xD0BBC10)
#define BEDF72E449905F0A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD0BBC00)
#define BEDF72E449905F0A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD0BBA50)
#define BEDF72E449905F0A__CTOR_OFFSET UNITYSDK_OFFSET(0xD0BBC20)

inline static constexpr unsigned int BEDF72E449905F0A_TypeDefinitionIndex = 17201;

struct alignas(4) BEDF72E449905F0A
{
	::miHoYo::HYG::Entities::InteractionHandle B1E8F90DE7EE71AA; // 0x10
	::miHoYo::HYG::Entities::InteractionFinishState F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + BEDF72E449905F0A__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::miHoYo::HYG::Entities::InteractionFinishState BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::InteractionFinishState(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDF72E449905F0A_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BEDF72E449905F0A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::InteractionHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDF72E449905F0A_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::InteractionFinishState E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionFinishState))((::PBYTE)hIl2Cpp + BEDF72E449905F0A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + BEDF72E449905F0A_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}
};
