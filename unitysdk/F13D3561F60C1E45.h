#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F13D3561F60C1E45_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA8B7DA0)
#define F13D3561F60C1E45_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA8B7D80)
#define F13D3561F60C1E45__CTOR_OFFSET UNITYSDK_OFFSET(0xA8B7D90)

inline static constexpr unsigned int F13D3561F60C1E45_TypeDefinitionIndex = 3432;

class F13D3561F60C1E45 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F13D3561F60C1E45__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F13D3561F60C1E45_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F13D3561F60C1E45_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
