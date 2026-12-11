#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F844B9F046421297.h"

class A6C2DAD2647270AD;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define B63E5941FB27973B_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8B06F20)
#define B63E5941FB27973B_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0x8B06F90)
#define B63E5941FB27973B_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0x8B06F10)
#define B63E5941FB27973B_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8B06E60)
#define B63E5941FB27973B__CTOR_OFFSET UNITYSDK_OFFSET(0x8B06F30)

inline static constexpr unsigned int B63E5941FB27973B_TypeDefinitionIndex = 20510;

class B63E5941FB27973B : public ::F844B9F046421297
{
public:
	::A6C2DAD2647270AD* F2954337467A90D1; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B63E5941FB27973B__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B63E5941FB27973B_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B63E5941FB27973B_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B63E5941FB27973B_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B63E5941FB27973B_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}
};
