#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

#define AEF3034B2DD916AF_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xA6C4E70)
#define AEF3034B2DD916AF__CTOR_OFFSET UNITYSDK_OFFSET(0xA6C4E60)

inline static constexpr unsigned int AEF3034B2DD916AF_TypeDefinitionIndex = 25693;

class AEF3034B2DD916AF : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x20

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AEF3034B2DD916AF__CTOR_OFFSET))(this, AF861BD530DB4C30, EE32B1CCBFAD5A5B);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEF3034B2DD916AF_FB69388605927650_OFFSET))(this);
	}
};
