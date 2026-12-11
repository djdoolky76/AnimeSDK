#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F74E696E780EBB3C_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9F4A1A0)
#define F74E696E780EBB3C_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9F4A190)
#define F74E696E780EBB3C__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4A180)

inline static constexpr unsigned int F74E696E780EBB3C_TypeDefinitionIndex = 23470;

class F74E696E780EBB3C : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F74E696E780EBB3C__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F74E696E780EBB3C_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F74E696E780EBB3C_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
