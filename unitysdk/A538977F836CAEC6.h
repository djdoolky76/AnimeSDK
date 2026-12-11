#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A39EA1B6C9447182.h"

class B025564805A8BA9D;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }

#define A538977F836CAEC6_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD1CEF10)
#define A538977F836CAEC6_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xD1CEC60)
#define A538977F836CAEC6_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xD1CEB90)
#define A538977F836CAEC6_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD1CEBB0)
#define A538977F836CAEC6__CTOR_OFFSET UNITYSDK_OFFSET(0xD1CEBA0)

inline static constexpr unsigned int A538977F836CAEC6_TypeDefinitionIndex = 17557;

class A538977F836CAEC6 : public ::A39EA1B6C9447182
{
public:
	::B025564805A8BA9D* E416DE93E31032C7; // 0xD8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A538977F836CAEC6__CTOR_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A538977F836CAEC6_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A538977F836CAEC6_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + A538977F836CAEC6_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A538977F836CAEC6_A27B4288015A37D4_OFFSET))(this);
	}
};
