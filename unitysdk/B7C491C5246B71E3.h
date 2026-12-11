#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class A88AE3D6F3D4BFFB;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B7C491C5246B71E3_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB22B260)
#define B7C491C5246B71E3_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB22B290)
#define B7C491C5246B71E3_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB22B270)
#define B7C491C5246B71E3_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB22B1B0)
#define B7C491C5246B71E3__CTOR_OFFSET UNITYSDK_OFFSET(0xB22B280)

inline static constexpr unsigned int B7C491C5246B71E3_TypeDefinitionIndex = 6742;

class B7C491C5246B71E3 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::A88AE3D6F3D4BFFB* EF3F6A7BC0A61EF3; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C491C5246B71E3__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C491C5246B71E3_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7C491C5246B71E3_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B7C491C5246B71E3_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B7C491C5246B71E3_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
