#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/AEA2D9D4FD2D3C21.h"

class FEF87747B96809FA;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B3075119BA52B704_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x86E59D0)
#define B3075119BA52B704_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x86E5B40)
#define B3075119BA52B704_FEAAC75F8037AED6_OFFSET UNITYSDK_OFFSET(0x86E5900)
#define B3075119BA52B704__CTOR_OFFSET UNITYSDK_OFFSET(0x86E58F0)

inline static constexpr unsigned int B3075119BA52B704_TypeDefinitionIndex = 19048;

class B3075119BA52B704 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::FEF87747B96809FA* B252C26FA6BEF6D5; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3075119BA52B704__CTOR_OFFSET))(this);
	}

	::System::Void FEAAC75F8037AED6(::AEA2D9D4FD2D3C21& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::AEA2D9D4FD2D3C21&))((::PBYTE)hIl2Cpp + B3075119BA52B704_FEAAC75F8037AED6_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B3075119BA52B704_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B3075119BA52B704_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
