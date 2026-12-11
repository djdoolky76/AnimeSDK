#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EE109B69C1DB02B8.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E118CFF537D2F166_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB839650)
#define E118CFF537D2F166_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB8397A0)
#define E118CFF537D2F166__CTOR_OFFSET UNITYSDK_OFFSET(0xB8397B0)

inline static constexpr unsigned int E118CFF537D2F166_TypeDefinitionIndex = 9066;

class E118CFF537D2F166 : public ::EE109B69C1DB02B8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E118CFF537D2F166__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E118CFF537D2F166_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E118CFF537D2F166_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
