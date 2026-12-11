#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AAE3F1CD69690049.h"
#include "unitysdk/miHoYo/HYG/Entities/ButtonPressedInfo.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define EB90E1FA268EAA33_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xD154BA0)
#define EB90E1FA268EAA33_A6D27C7B462A4E58_OFFSET UNITYSDK_OFFSET(0xD154B70)
#define EB90E1FA268EAA33_AC0E8078F11602FB_OFFSET UNITYSDK_OFFSET(0xD154BB0)
#define EB90E1FA268EAA33_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xD154B90)
#define EB90E1FA268EAA33_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xD153C80)
#define EB90E1FA268EAA33_F6A9AB9FAB9ADAF6_OFFSET UNITYSDK_OFFSET(0xD154120)
#define EB90E1FA268EAA33_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xD154AA0)
#define EB90E1FA268EAA33_FEF71CF459F5D63C_OFFSET UNITYSDK_OFFSET(0xD153DC0)
#define EB90E1FA268EAA33__CTOR_OFFSET UNITYSDK_OFFSET(0xD154B60)

inline static constexpr unsigned int EB90E1FA268EAA33_TypeDefinitionIndex = 17430;

class EB90E1FA268EAA33 : public ::AAE3F1CD69690049
{
public:
	::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* E2EBDE912BE80AD7; // 0x70
	::miHoYo::HYG::Entities::ButtonPressedInfo AAFEED71491E756B; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FEF71CF459F5D63C(::miHoYo::HYG::Entities::ButtonPressedInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_FEF71CF459F5D63C_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F6A9AB9FAB9ADAF6(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::System::Int32 F9DDC8252BE69B4E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_F6A9AB9FAB9ADAF6_OFFSET))(this, A729875DF9D84702, AF861BD530DB4C30, F9DDC8252BE69B4E);
	}

	::miHoYo::HYG::Entities::ButtonPressedInfo A6D27C7B462A4E58()
	{
		return ((::miHoYo::HYG::Entities::ButtonPressedInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_A6D27C7B462A4E58_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void AC0E8078F11602FB(::miHoYo::HYG::Entities::ButtonPressedInfo BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ButtonPressedInfo))((::PBYTE)hIl2Cpp + EB90E1FA268EAA33_AC0E8078F11602FB_OFFSET))(this, BB578268137759BE);
	}
};
