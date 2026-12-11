#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A31361E991C8D372;
class A56DA81467C31124;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define E305E75C89232A7A_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xAB4E6F0)
#define E305E75C89232A7A_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xAB4E6D0)
#define E305E75C89232A7A__CTOR_OFFSET UNITYSDK_OFFSET(0xAB4E6E0)

inline static constexpr unsigned int E305E75C89232A7A_TypeDefinitionIndex = 4244;

class E305E75C89232A7A : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A56DA81467C31124* AC445CDE0857814D; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8
	::A31361E991C8D372* BBE642633BCCD547; // 0xB0
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xB8
	::E44271B4D77D0250* F5269CA1199308AF; // 0xC0
	::miHoYo::HYG::GameplayTags::GameplayTag E4E5B3D388302C87; // 0xC8
	::System::Single AE410AEAAA0C0C28; // 0xCC
	::System::Single FCCDC98BEE63C4A2; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E305E75C89232A7A__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E305E75C89232A7A_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E305E75C89232A7A_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
