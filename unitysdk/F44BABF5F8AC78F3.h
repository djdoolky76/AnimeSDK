#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

#define F44BABF5F8AC78F3_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xBEDBF80)
#define F44BABF5F8AC78F3__CTOR_OFFSET UNITYSDK_OFFSET(0xBEDC150)

inline static constexpr unsigned int F44BABF5F8AC78F3_TypeDefinitionIndex = 11105;

class F44BABF5F8AC78F3 : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::UInt32 F600F5647CBAA79F; // 0x20

	::System::Void _ctor(::System::UInt32 F600F5647CBAA79F, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F44BABF5F8AC78F3__CTOR_OFFSET))(this, F600F5647CBAA79F, EE32B1CCBFAD5A5B);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F44BABF5F8AC78F3_FB69388605927650_OFFSET))(this);
	}
};
