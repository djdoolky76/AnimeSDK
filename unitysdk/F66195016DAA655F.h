#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define F66195016DAA655F_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xB4FE920)
#define F66195016DAA655F_A84B52C03F480A2F_OFFSET UNITYSDK_OFFSET(0xB4FE8D0)
#define F66195016DAA655F_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0xB4FE8F0)
#define F66195016DAA655F_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0xB4FE900)
#define F66195016DAA655F_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0xB4FE910)
#define F66195016DAA655F_EFF30A5D3EAD7D7E_OFFSET UNITYSDK_OFFSET(0xB4FE8E0)
#define F66195016DAA655F__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FE8C0)

inline static constexpr unsigned int F66195016DAA655F_TypeDefinitionIndex = 7715;

struct alignas(4) F66195016DAA655F
{
	::miHoYo::HYG::Entities::Entity B203308FA6272D16; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x20
	::System::Int32 FCF78FCA686364F6; // 0x24

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + F66195016DAA655F__CTOR_OFFSET))(this, EE32B1CCBFAD5A5B, B6A9DB77EEDF49CF, F9DDC8252BE69B4E);
	}

	::System::Void A84B52C03F480A2F(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F66195016DAA655F_A84B52C03F480A2F_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity EFF30A5D3EAD7D7E()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + F66195016DAA655F_EFF30A5D3EAD7D7E_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + F66195016DAA655F_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + F66195016DAA655F_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + F66195016DAA655F_E711E938F6D7B4CA_OFFSET))(this);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F66195016DAA655F_A4AFB9A18F3DCAED_OFFSET))(this);
	}
};
