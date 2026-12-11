#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class PerformHoldableSyncData; }

#define BF8683A580863035_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB10A840)
#define BF8683A580863035_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB10A820)
#define BF8683A580863035_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB10A830)

inline static constexpr unsigned int BF8683A580863035_TypeDefinitionIndex = 6377;

struct alignas(8) BF8683A580863035
{
	::miHoYo::HYG::Entities::PerformHoldableSyncData* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::PerformHoldableSyncData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PerformHoldableSyncData*))((::PBYTE)hIl2Cpp + BF8683A580863035_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::PerformHoldableSyncData* BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::PerformHoldableSyncData*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF8683A580863035_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BF8683A580863035_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
