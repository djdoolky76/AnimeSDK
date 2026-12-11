#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F8824F061DB99992_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB0B6D00)
#define F8824F061DB99992_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB0B6E40)
#define F8824F061DB99992__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B6E50)

inline static constexpr unsigned int F8824F061DB99992_TypeDefinitionIndex = 6195;

class F8824F061DB99992 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8824F061DB99992__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8824F061DB99992_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8824F061DB99992_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
