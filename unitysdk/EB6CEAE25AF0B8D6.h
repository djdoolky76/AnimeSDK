#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1121A4CB21A7383.h"

class AF4CD5DFD98C1A50;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EB6CEAE25AF0B8D6_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB604370)
#define EB6CEAE25AF0B8D6_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB604350)
#define EB6CEAE25AF0B8D6__CTOR_OFFSET UNITYSDK_OFFSET(0xB604360)

inline static constexpr unsigned int EB6CEAE25AF0B8D6_TypeDefinitionIndex = 8198;

class EB6CEAE25AF0B8D6 : public ::A1121A4CB21A7383
{
public:
	::AF4CD5DFD98C1A50* E21844744B587330; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB6CEAE25AF0B8D6__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EB6CEAE25AF0B8D6_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EB6CEAE25AF0B8D6_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
