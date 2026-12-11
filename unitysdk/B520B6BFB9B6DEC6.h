#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A6C2DAD2647270AD;
namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B520B6BFB9B6DEC6_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD53F590)
#define B520B6BFB9B6DEC6_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD53F5D0)
#define B520B6BFB9B6DEC6_EA495CBC4A31EE07_OFFSET UNITYSDK_OFFSET(0xD53F5C0)
#define B520B6BFB9B6DEC6_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD53F200)
#define B520B6BFB9B6DEC6_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD53F5E0)
#define B520B6BFB9B6DEC6_F11D5A3CEABDB6A9_OFFSET UNITYSDK_OFFSET(0xD53F470)
#define B520B6BFB9B6DEC6_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD53F5B0)
#define B520B6BFB9B6DEC6_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD53F790)
#define B520B6BFB9B6DEC6__CTOR_OFFSET UNITYSDK_OFFSET(0xD53F5A0)

inline static constexpr unsigned int B520B6BFB9B6DEC6_TypeDefinitionIndex = 19034;

class B520B6BFB9B6DEC6 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	// static const ::System::String* E761603430CEA4F6; // 0x0
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::String* F11D5A3CEABDB6A9()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_F11D5A3CEABDB6A9_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::String* EA495CBC4A31EE07()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_EA495CBC4A31EE07_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B520B6BFB9B6DEC6_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
