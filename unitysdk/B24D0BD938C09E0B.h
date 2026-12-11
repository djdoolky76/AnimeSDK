#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B24D0BD938C09E0B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9F02240)
#define B24D0BD938C09E0B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9F02370)
#define B24D0BD938C09E0B__CTOR_OFFSET UNITYSDK_OFFSET(0x9F02230)

inline static constexpr unsigned int B24D0BD938C09E0B_TypeDefinitionIndex = 23356;

class B24D0BD938C09E0B : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B24D0BD938C09E0B__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B24D0BD938C09E0B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B24D0BD938C09E0B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
