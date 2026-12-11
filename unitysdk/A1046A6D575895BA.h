#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
class A56DA81467C31124;
class BAA9F24D24C9E3FD;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define A1046A6D575895BA_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xADC49A0)
#define A1046A6D575895BA_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xADC4980)
#define A1046A6D575895BA__CTOR_OFFSET UNITYSDK_OFFSET(0xADC4990)

inline static constexpr unsigned int A1046A6D575895BA_TypeDefinitionIndex = 5230;

class A1046A6D575895BA : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA0
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xA8
	::BAA9F24D24C9E3FD* E0080D77A97C0B5C; // 0xB0
	::A31361E991C8D372* BBE642633BCCD547; // 0xB8
	::A56DA81467C31124* AC445CDE0857814D; // 0xC0
	::E44271B4D77D0250* F5269CA1199308AF; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1046A6D575895BA__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A1046A6D575895BA_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A1046A6D575895BA_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
