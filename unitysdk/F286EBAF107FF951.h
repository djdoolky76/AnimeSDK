#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F286EBAF107FF951_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC601040)
#define F286EBAF107FF951_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC601190)
#define F286EBAF107FF951__CTOR_OFFSET UNITYSDK_OFFSET(0xC6011A0)

inline static constexpr unsigned int F286EBAF107FF951_TypeDefinitionIndex = 13465;

class F286EBAF107FF951 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F286EBAF107FF951__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F286EBAF107FF951_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F286EBAF107FF951_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
