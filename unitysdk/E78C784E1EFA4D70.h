#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E78C784E1EFA4D70_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD2342F0)
#define E78C784E1EFA4D70_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD2343A0)
#define E78C784E1EFA4D70__CTOR_OFFSET UNITYSDK_OFFSET(0xD2342E0)

inline static constexpr unsigned int E78C784E1EFA4D70_TypeDefinitionIndex = 17714;

class E78C784E1EFA4D70 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E78C784E1EFA4D70__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E78C784E1EFA4D70_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E78C784E1EFA4D70_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
