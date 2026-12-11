#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F7004CCC0680E8FD_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9D3B1C0)
#define F7004CCC0680E8FD_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9D3B1B0)
#define F7004CCC0680E8FD__CTOR_OFFSET UNITYSDK_OFFSET(0x9D3B1A0)

inline static constexpr unsigned int F7004CCC0680E8FD_TypeDefinitionIndex = 22862;

class F7004CCC0680E8FD : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7004CCC0680E8FD__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F7004CCC0680E8FD_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F7004CCC0680E8FD_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
