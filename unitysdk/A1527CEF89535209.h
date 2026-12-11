#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A39EA1B6C9447182.h"

class A56DA81467C31124;
class BCDA160A4A9E3F4B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define A1527CEF89535209_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x9AA9B50)
#define A1527CEF89535209_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x9AA9D30)
#define A1527CEF89535209__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA9D40)

inline static constexpr unsigned int A1527CEF89535209_TypeDefinitionIndex = 2260;

class A1527CEF89535209 : public ::A39EA1B6C9447182
{
public:
	::A56DA81467C31124* AC445CDE0857814D; // 0xD8
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xE0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1527CEF89535209__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A1527CEF89535209_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A1527CEF89535209_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
