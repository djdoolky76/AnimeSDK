#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class FD9AF466F351737B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define F641383DB09B59E0_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8D56090)
#define F641383DB09B59E0_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8D55F60)
#define F641383DB09B59E0_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8D55F50)
#define F641383DB09B59E0_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8D560A0)
#define F641383DB09B59E0__CTOR_OFFSET UNITYSDK_OFFSET(0x8D56150)

inline static constexpr unsigned int F641383DB09B59E0_TypeDefinitionIndex = 21140;

class F641383DB09B59E0 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::FD9AF466F351737B* BBA7DF558EE93051; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F641383DB09B59E0__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F641383DB09B59E0_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + F641383DB09B59E0_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F641383DB09B59E0_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F641383DB09B59E0_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
