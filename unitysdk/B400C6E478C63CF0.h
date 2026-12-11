#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A6C2DAD2647270AD;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B400C6E478C63CF0_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCF6B140)
#define B400C6E478C63CF0_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCF6B160)
#define B400C6E478C63CF0_EA495CBC4A31EE07_OFFSET UNITYSDK_OFFSET(0xCF6B150)
#define B400C6E478C63CF0_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF6B170)
#define B400C6E478C63CF0_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xCF6B360)
#define B400C6E478C63CF0_F11D5A3CEABDB6A9_OFFSET UNITYSDK_OFFSET(0xCF6B240)
#define B400C6E478C63CF0_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xCF6B130)
#define B400C6E478C63CF0_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF6B070)
#define B400C6E478C63CF0__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6B120)

inline static constexpr unsigned int B400C6E478C63CF0_TypeDefinitionIndex = 16940;

class B400C6E478C63CF0 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_A27B4288015A37D4_OFFSET))(this);
	}

	::System::String* EA495CBC4A31EE07()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_EA495CBC4A31EE07_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::String* F11D5A3CEABDB6A9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_F11D5A3CEABDB6A9_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B400C6E478C63CF0_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
