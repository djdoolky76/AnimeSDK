#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define AB68F4B56017EEF1_A0ADD56D2F67BAD9_OFFSET UNITYSDK_OFFSET(0xD4E32B0)
#define AB68F4B56017EEF1_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xD4E3200)
#define AB68F4B56017EEF1_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0xD4E2F70)
#define AB68F4B56017EEF1_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xD4E2F80)
#define AB68F4B56017EEF1_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0xD4E2F40)
#define AB68F4B56017EEF1_BE3046A9E9C018FB_OFFSET UNITYSDK_OFFSET(0xD4E2F60)
#define AB68F4B56017EEF1_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0xD4E2F50)
#define AB68F4B56017EEF1_E8F215E3C5CA86C5_OFFSET UNITYSDK_OFFSET(0xD4E3180)
#define AB68F4B56017EEF1_EBD662D6249D648E_OFFSET UNITYSDK_OFFSET(0xD4E32A0)
#define AB68F4B56017EEF1__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4E3210)
#define AB68F4B56017EEF1__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E3190)

inline static constexpr unsigned int AB68F4B56017EEF1_TypeDefinitionIndex = 18838;

struct alignas(4) AB68F4B56017EEF1
{
	static ::AB68F4B56017EEF1* StaticGet_AFC6CFD2C1FCE428()
	{
		return (::AB68F4B56017EEF1*)Il2CppClass::FromTypeDefinitionIndex(AB68F4B56017EEF1_TypeDefinitionIndex)->GetStaticField(0x6800, 1);
	}
	::miHoYo::HYG::Entities::Entity F2DC55DB64256214; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x20
	::System::Int32 FCF78FCA686364F6; // 0x24
	::System::Single B446C1FAB48E5A8D; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity B7A714DDA0A7E615, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E, ::System::Single AB62D51012C8605B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1__CTOR_OFFSET))(this, B7A714DDA0A7E615, B6A9DB77EEDF49CF, F9DDC8252BE69B4E, AB62D51012C8605B);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AB68F4B56017EEF1__CCTOR_OFFSET))();
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_E711E938F6D7B4CA_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BE3046A9E9C018FB()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_BE3046A9E9C018FB_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_ADED86E8121898D5_OFFSET))(this);
	}

	::System::Single E8F215E3C5CA86C5()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_E8F215E3C5CA86C5_OFFSET))(this);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::System::Void EBD662D6249D648E(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_EBD662D6249D648E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A0ADD56D2F67BAD9(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AB68F4B56017EEF1_A0ADD56D2F67BAD9_OFFSET))(this, E195662459BB85EA);
	}
};
