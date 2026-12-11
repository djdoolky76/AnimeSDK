#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
class A56DA81467C31124;
class A6C2DAD2647270AD;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
class F8D5F3D753881040;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define A14431CAE83E65E7_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC14C770)
#define A14431CAE83E65E7_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC14C760)
#define A14431CAE83E65E7__CTOR_OFFSET UNITYSDK_OFFSET(0xC14CBA0)

inline static constexpr unsigned int A14431CAE83E65E7_TypeDefinitionIndex = 11730;

class A14431CAE83E65E7 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8
	::A31361E991C8D372* BBE642633BCCD547; // 0xB0
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xB8
	::A56DA81467C31124* AC445CDE0857814D; // 0xC0
	::E44271B4D77D0250* F5269CA1199308AF; // 0xC8
	::F8D5F3D753881040* EDD728AC208893C7; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A14431CAE83E65E7__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A14431CAE83E65E7_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A14431CAE83E65E7_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
