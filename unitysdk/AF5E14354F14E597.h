#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A39EA1B6C9447182.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define AF5E14354F14E597_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCB48810)
#define AF5E14354F14E597_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCB48AF0)
#define AF5E14354F14E597__CTOR_OFFSET UNITYSDK_OFFSET(0xCB48B00)

inline static constexpr unsigned int AF5E14354F14E597_TypeDefinitionIndex = 15442;

class AF5E14354F14E597 : public ::A39EA1B6C9447182
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AF5E14354F14E597__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AF5E14354F14E597_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + AF5E14354F14E597_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
