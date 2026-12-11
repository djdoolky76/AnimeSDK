#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A31361E991C8D372;
class A56DA81467C31124;
class BCDA160A4A9E3F4B;
class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define BAC18144F588E909_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA4C4960)
#define BAC18144F588E909_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA4C4950)
#define BAC18144F588E909_F919E5370B0B6274_OFFSET UNITYSDK_OFFSET(0xA4C4BD0)
#define BAC18144F588E909__CTOR_OFFSET UNITYSDK_OFFSET(0xA4C4940)

inline static constexpr unsigned int BAC18144F588E909_TypeDefinitionIndex = 25089;

class BAC18144F588E909 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A56DA81467C31124* AC445CDE0857814D; // 0xA0
	::E44271B4D77D0250* F5269CA1199308AF; // 0xA8
	::A31361E991C8D372* BBE642633BCCD547; // 0xB0
	::BCDA160A4A9E3F4B* F5DF1973F78A10BC; // 0xB8
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xC0
	::System::Boolean A6ADDB44157657F5; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAC18144F588E909__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BAC18144F588E909_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + BAC18144F588E909_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Boolean F919E5370B0B6274()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BAC18144F588E909_F919E5370B0B6274_OFFSET))(this);
	}
};
