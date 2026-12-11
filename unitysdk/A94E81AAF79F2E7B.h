#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B70D970B6C70FD57.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A94E81AAF79F2E7B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA073240)
#define A94E81AAF79F2E7B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA073220)
#define A94E81AAF79F2E7B__CTOR_OFFSET UNITYSDK_OFFSET(0xA073230)

inline static constexpr unsigned int A94E81AAF79F2E7B_TypeDefinitionIndex = 2500;

class A94E81AAF79F2E7B : public ::B70D970B6C70FD57
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A94E81AAF79F2E7B__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A94E81AAF79F2E7B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A94E81AAF79F2E7B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
