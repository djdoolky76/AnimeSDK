#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EICStaticGridEntity.h"
#include "unitysdk/AEA2D9D4FD2D3C21.h"

class F8C8B4BFCA67F6F0;
namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define B9EF98BE818965F7_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xC5E8E70)
#define B9EF98BE818965F7_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xC5E9020)
#define B9EF98BE818965F7_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xC5E9230)
#define B9EF98BE818965F7_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xC5E8E80)
#define B9EF98BE818965F7_FEAAC75F8037AED6_OFFSET UNITYSDK_OFFSET(0xC5E8F30)
#define B9EF98BE818965F7__CTOR_OFFSET UNITYSDK_OFFSET(0xC5E9240)

inline static constexpr unsigned int B9EF98BE818965F7_TypeDefinitionIndex = 13430;

class B9EF98BE818965F7 : public ::miHoYo::HYG::Entities::EICStaticGridEntity
{
public:
	::F8C8B4BFCA67F6F0* B252C26FA6BEF6D5; // 0xA0
	::miHoYo::HYG::Entities::LCInteractionSlot* AAA915DA1FFDDC97; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EF98BE818965F7__CTOR_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EF98BE818965F7_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9EF98BE818965F7_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void FEAAC75F8037AED6(::AEA2D9D4FD2D3C21& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::AEA2D9D4FD2D3C21&))((::PBYTE)hIl2Cpp + B9EF98BE818965F7_FEAAC75F8037AED6_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B9EF98BE818965F7_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B9EF98BE818965F7_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}
};
