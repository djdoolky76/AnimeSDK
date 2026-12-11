#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1121A4CB21A7383.h"

class A6C2DAD2647270AD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F8184F1BD72B9A71_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD01FEE0)
#define F8184F1BD72B9A71_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD020110)
#define F8184F1BD72B9A71__CTOR_OFFSET UNITYSDK_OFFSET(0xD020120)

inline static constexpr unsigned int F8184F1BD72B9A71_TypeDefinitionIndex = 1747;

class F8184F1BD72B9A71 : public ::A1121A4CB21A7383
{
public:
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8184F1BD72B9A71__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8184F1BD72B9A71_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8184F1BD72B9A71_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
