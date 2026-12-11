#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

class B0D2D0DC8F08D983;
class EEB8953D3712FF3B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F8237F671FBB4B1C_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA875D40)
#define F8237F671FBB4B1C_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA875D30)
#define F8237F671FBB4B1C__CTOR_OFFSET UNITYSDK_OFFSET(0xA875F50)

inline static constexpr unsigned int F8237F671FBB4B1C_TypeDefinitionIndex = 3335;

class F8237F671FBB4B1C : public ::AFBDF972566F8714
{
public:
	::B0D2D0DC8F08D983* F45935E6B06903B7; // 0xA0
	::EEB8953D3712FF3B* B9E79DD3396CA522; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F8237F671FBB4B1C__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8237F671FBB4B1C_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F8237F671FBB4B1C_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
