#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class SouvenirShopSlotInfo; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B7477349D3359063_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB6FE230)
#define B7477349D3359063_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB6FE220)
#define B7477349D3359063_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB6FE3C0)

inline static constexpr unsigned int B7477349D3359063_TypeDefinitionIndex = 8484;

struct alignas(8) B7477349D3359063
{
	::Proto::SouvenirShopSlotInfo* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::Proto::SouvenirShopSlotInfo* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::SouvenirShopSlotInfo*))((::PBYTE)hIl2Cpp + B7477349D3359063_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B7477349D3359063_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::SouvenirShopSlotInfo* BAEA7504BA9E4F9B()
	{
		return ((::Proto::SouvenirShopSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + B7477349D3359063_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
