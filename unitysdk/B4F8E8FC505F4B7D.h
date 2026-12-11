#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B4F8E8FC505F4B7D_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8C250A0)
#define B4F8E8FC505F4B7D_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8C25200)
#define B4F8E8FC505F4B7D__CTOR_OFFSET UNITYSDK_OFFSET(0x8C25090)

inline static constexpr unsigned int B4F8E8FC505F4B7D_TypeDefinitionIndex = 2066;

class B4F8E8FC505F4B7D : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F8E8FC505F4B7D__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B4F8E8FC505F4B7D_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B4F8E8FC505F4B7D_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
