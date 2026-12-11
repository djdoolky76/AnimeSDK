#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
class A56DA81467C31124;
class A6C2DAD2647270AD;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define FA47F821F024C3FA_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xD270880)
#define FA47F821F024C3FA_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD270530)
#define FA47F821F024C3FA_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD270860)
#define FA47F821F024C3FA_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xD270870)
#define FA47F821F024C3FA__CTOR_OFFSET UNITYSDK_OFFSET(0xD270850)

inline static constexpr unsigned int FA47F821F024C3FA_TypeDefinitionIndex = 17778;

class FA47F821F024C3FA : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	// static const ::System::UInt32 AFF6C3490E69D920 = 0x4E4C; // 0x0
	::A56DA81467C31124* AC445CDE0857814D; // 0xA0
	::A31361E991C8D372* BBE642633BCCD547; // 0xA8
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xB0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xB8
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xC0
	::E44271B4D77D0250* F5269CA1199308AF; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA47F821F024C3FA__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FA47F821F024C3FA_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + FA47F821F024C3FA_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA47F821F024C3FA_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA47F821F024C3FA_EA738FEEACA41080_OFFSET))(this);
	}
};
