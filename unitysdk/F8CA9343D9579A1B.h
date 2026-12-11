#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F8CA9343D9579A1B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB7A4BE0)
#define F8CA9343D9579A1B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB7A4E90)
#define F8CA9343D9579A1B__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4EA0)

inline static constexpr unsigned int F8CA9343D9579A1B_TypeDefinitionIndex = 8774;

class F8CA9343D9579A1B : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8CA9343D9579A1B__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8CA9343D9579A1B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8CA9343D9579A1B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
