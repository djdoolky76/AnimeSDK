#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ShopItem; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BA9BBDC4A673A0D8_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8880DF0)
#define BA9BBDC4A673A0D8_E2F36EDF8C8250BE_OFFSET UNITYSDK_OFFSET(0x8880F80)
#define BA9BBDC4A673A0D8_E57B88C920218779_OFFSET UNITYSDK_OFFSET(0x8880DE0)
#define BA9BBDC4A673A0D8__CTOR_OFFSET UNITYSDK_OFFSET(0x8880DD0)

inline static constexpr unsigned int BA9BBDC4A673A0D8_TypeDefinitionIndex = 19477;

struct alignas(8) BA9BBDC4A673A0D8
{
	::Proto::ShopItem* B9C749019F8E9B6C; // 0x10

	::System::Void _ctor(::Proto::ShopItem* E75D74843D0FA164)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + BA9BBDC4A673A0D8__CTOR_OFFSET))(this, E75D74843D0FA164);
	}

	::System::Void E57B88C920218779(::Proto::ShopItem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ShopItem*))((::PBYTE)hIl2Cpp + BA9BBDC4A673A0D8_E57B88C920218779_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BA9BBDC4A673A0D8_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::Proto::ShopItem* E2F36EDF8C8250BE()
	{
		return ((::Proto::ShopItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + BA9BBDC4A673A0D8_E2F36EDF8C8250BE_OFFSET))(this);
	}
};
