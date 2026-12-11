#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AFBDF972566F8714.h"

class FD9AF466F351737B;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B9EDC97C7BAC621D_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB90D1B0)
#define B9EDC97C7BAC621D_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xB90D270)
#define B9EDC97C7BAC621D_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xB90D3C0)
#define B9EDC97C7BAC621D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB90D1C0)
#define B9EDC97C7BAC621D__CTOR_OFFSET UNITYSDK_OFFSET(0xB90D3D0)

inline static constexpr unsigned int B9EDC97C7BAC621D_TypeDefinitionIndex = 9446;

class B9EDC97C7BAC621D : public ::AFBDF972566F8714
{
public:
	::FD9AF466F351737B* BBA7DF558EE93051; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EDC97C7BAC621D__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EDC97C7BAC621D_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EDC97C7BAC621D_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B9EDC97C7BAC621D_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B9EDC97C7BAC621D_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
