#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilitySet_GrantedHandles.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityAuthoring; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilitySet; }

#define B7BD0981A9A19676_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xA467AA0)
#define B7BD0981A9A19676_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xA4676F0)
#define B7BD0981A9A19676_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xA467940)
#define B7BD0981A9A19676_EA738FEEACA41080_OFFSET UNITYSDK_OFFSET(0xA467B60)
#define B7BD0981A9A19676_F0BA495FF61FF3DD_OFFSET UNITYSDK_OFFSET(0xA467700)
#define B7BD0981A9A19676_F13C87DC79F22852_OFFSET UNITYSDK_OFFSET(0xA467A80)
#define B7BD0981A9A19676_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xA467AB0)
#define B7BD0981A9A19676_FA5239CF636D2EA7_OFFSET UNITYSDK_OFFSET(0xA467A70)
#define B7BD0981A9A19676__CTOR_OFFSET UNITYSDK_OFFSET(0xA467A90)

inline static constexpr unsigned int B7BD0981A9A19676_TypeDefinitionIndex = 24971;

class B7BD0981A9A19676 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet* E9B3F130C8A0F0A5; // 0xA0
	::System::Single AE410AEAAA0C0C28; // 0xA8
	::miHoYo::HYG::GameplayTags::GameplayTag E4E5B3D388302C87; // 0xAC
	::System::Single FCCDC98BEE63C4A2; // 0xB0
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::GameplayAbilities::GameplayAbilitySet_GrantedHandles BC88AD034DC0AA95; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7BD0981A9A19676__CTOR_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void F0BA495FF61FF3DD(::miHoYo::HYG::Entities::EntityAuthoring* BA09019C228BCFC9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_F0BA495FF61FF3DD_OFFSET))(this, BA09019C228BCFC9);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void FA5239CF636D2EA7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_FA5239CF636D2EA7_OFFSET))(this);
	}

	::System::Void F13C87DC79F22852(::miHoYo::HYG::Entities::EntityAuthoring* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EntityAuthoring*))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_F13C87DC79F22852_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void EA738FEEACA41080()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7BD0981A9A19676_EA738FEEACA41080_OFFSET))(this);
	}
};
