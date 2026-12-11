#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

#define E85EDDDE42096785_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xA9E7EF0)
#define E85EDDDE42096785__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E8050)

inline static constexpr unsigned int E85EDDDE42096785_TypeDefinitionIndex = 497;

class E85EDDDE42096785 : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::UInt32 EBD75723052CEB8E; // 0x20

	::System::Void _ctor(::System::UInt32 EBD75723052CEB8E, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E85EDDDE42096785__CTOR_OFFSET))(this, EBD75723052CEB8E, EE32B1CCBFAD5A5B);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E85EDDDE42096785_FB69388605927650_OFFSET))(this);
	}
};
