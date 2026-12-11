#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInterfaceComponent.h"

class E44271B4D77D0250;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define E81F0140EE71E1D6_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD1E5760)
#define E81F0140EE71E1D6_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xD1E5BA0)
#define E81F0140EE71E1D6_E171B2B53F5E83F1_OFFSET UNITYSDK_OFFSET(0xD1E5770)
#define E81F0140EE71E1D6_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD1E59E0)
#define E81F0140EE71E1D6_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD1E5680)
#define E81F0140EE71E1D6_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD1E5690)
#define E81F0140EE71E1D6__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E5740)

inline static constexpr unsigned int E81F0140EE71E1D6_TypeDefinitionIndex = 17590;

class E81F0140EE71E1D6 : public ::miHoYo::HYG::Entities::EntityInterfaceComponent
{
public:
	::E44271B4D77D0250* E062AB2EDDB35A55; // 0xA0
	::System::Int32 F0089B0CD39A3924; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Boolean E171B2B53F5E83F1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_E171B2B53F5E83F1_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E81F0140EE71E1D6_A4AFB9A18F3DCAED_OFFSET))(this);
	}
};
