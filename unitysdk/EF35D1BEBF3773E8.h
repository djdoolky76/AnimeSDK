#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/FB606731043CA770.h"

class A31361E991C8D372;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EICHoldingCameraAuthoring; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define EF35D1BEBF3773E8_B21092D102BA65EC_OFFSET UNITYSDK_OFFSET(0xB5EF150)
#define EF35D1BEBF3773E8_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB5EF130)
#define EF35D1BEBF3773E8_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB5EF210)
#define EF35D1BEBF3773E8_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB5EEBC0)
#define EF35D1BEBF3773E8_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB5EF120)
#define EF35D1BEBF3773E8__CTOR_OFFSET UNITYSDK_OFFSET(0xB5EF140)

inline static constexpr unsigned int EF35D1BEBF3773E8_TypeDefinitionIndex = 8149;

class EF35D1BEBF3773E8 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::String* FBC9725325C73530; // 0xA0
	::System::String* BC4C638B8E1EFAE2; // 0xA8
	::A31361E991C8D372* FA82FB331DBC7427; // 0xB0
	::miHoYo::HYG::Entities::EICHoldingCameraAuthoring* AE3FC29536668F23; // 0xB8
	::System::Boolean A1BE67CDC8CE4860; // 0xC0
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity B971EDF1010ADCC4; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8__CTOR_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void B21092D102BA65EC(::FB606731043CA770 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8_B21092D102BA65EC_OFFSET))(this, A9F7604FD12BE911);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EF35D1BEBF3773E8_F00CF66FC58DE2E8_OFFSET))(this);
	}
};
