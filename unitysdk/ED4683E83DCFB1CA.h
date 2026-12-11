#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A39EA1B6C9447182.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

class A31361E991C8D372;
class A56DA81467C31124;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define ED4683E83DCFB1CA_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCBAE2B0)
#define ED4683E83DCFB1CA_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCBAE2A0)
#define ED4683E83DCFB1CA__CTOR_OFFSET UNITYSDK_OFFSET(0xCBAE290)

inline static constexpr unsigned int ED4683E83DCFB1CA_TypeDefinitionIndex = 15558;

class ED4683E83DCFB1CA : public ::A39EA1B6C9447182
{
public:
	::E44271B4D77D0250* F5269CA1199308AF; // 0xD8
	::A31361E991C8D372* BBE642633BCCD547; // 0xE0
	::A56DA81467C31124* AC445CDE0857814D; // 0xE8
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xF0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xF8
	::miHoYo::HYG::GameplayTags::GameplayTag E4E5B3D388302C87; // 0x100
	::System::Single AE410AEAAA0C0C28; // 0x104
	::System::Single FCCDC98BEE63C4A2; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED4683E83DCFB1CA__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + ED4683E83DCFB1CA_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + ED4683E83DCFB1CA_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
