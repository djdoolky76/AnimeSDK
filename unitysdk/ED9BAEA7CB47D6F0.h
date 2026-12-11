#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ShopItem; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ED9BAEA7CB47D6F0_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB976730)
#define ED9BAEA7CB47D6F0_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB976720)
#define ED9BAEA7CB47D6F0_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB9768C0)

inline static constexpr unsigned int ED9BAEA7CB47D6F0_TypeDefinitionIndex = 9561;

struct alignas(8) ED9BAEA7CB47D6F0
{
	::Proto::ShopItem* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::Proto::ShopItem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + ED9BAEA7CB47D6F0_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ED9BAEA7CB47D6F0_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::ShopItem* BAEA7504BA9E4F9B()
	{
		return ((::Proto::ShopItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + ED9BAEA7CB47D6F0_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
