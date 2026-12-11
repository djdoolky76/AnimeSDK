#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class FD9AF466F351737B;
namespace miHoYo::HYG::Entities { class EICGelianShopSignboardAuthoring; }
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F08CB30F161B0758_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xADD3D10)
#define F08CB30F161B0758_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xADD3D20)
#define F08CB30F161B0758_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xADD3900)
#define F08CB30F161B0758_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xADD3A50)
#define F08CB30F161B0758_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xADD3C40)
#define F08CB30F161B0758_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xADD3C60)
#define F08CB30F161B0758__CTOR_OFFSET UNITYSDK_OFFSET(0xADD3C50)

inline static constexpr unsigned int F08CB30F161B0758_TypeDefinitionIndex = 5243;

class F08CB30F161B0758 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::FD9AF466F351737B* BBA7DF558EE93051; // 0xA0
	::miHoYo::HYG::Entities::EICGelianShopSignboardAuthoring* AE3FC29536668F23; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08CB30F161B0758__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08CB30F161B0758_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F08CB30F161B0758_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F08CB30F161B0758_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08CB30F161B0758_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08CB30F161B0758_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F08CB30F161B0758_B733EEAA29E5306F_OFFSET))(this);
	}
};
