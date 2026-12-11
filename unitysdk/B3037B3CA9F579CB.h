#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B3037B3CA9F579CB_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0x9FDB310)
#define B3037B3CA9F579CB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x9FDB350)
#define B3037B3CA9F579CB_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0x9FDB510)
#define B3037B3CA9F579CB_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0x9FDB560)
#define B3037B3CA9F579CB_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0x9FDB520)
#define B3037B3CA9F579CB_E0FC2E8210D7104B_OFFSET UNITYSDK_OFFSET(0x9FDB4F0)
#define B3037B3CA9F579CB_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0x9FDB500)
#define B3037B3CA9F579CB_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0x9FDB530)
#define B3037B3CA9F579CB_FDF1F34F53E9A036_OFFSET UNITYSDK_OFFSET(0x9FDB540)
#define B3037B3CA9F579CB__CTOR_OFFSET UNITYSDK_OFFSET(0x9FDB320)

inline static constexpr unsigned int B3037B3CA9F579CB_TypeDefinitionIndex = 23586;

struct alignas(8) B3037B3CA9F579CB
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x20
	::System::Int32 FCF78FCA686364F6; // 0x24
	::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> ED4DC91721D7EE9C; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> FAFECA5A8A14D202)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB__CTOR_OFFSET))(this, A729875DF9D84702, B6A9DB77EEDF49CF, F9DDC8252BE69B4E, FAFECA5A8A14D202);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void E0FC2E8210D7104B(::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_E0FC2E8210D7104B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_E711E938F6D7B4CA_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> FDF1F34F53E9A036()
	{
		return ((::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>(*)(::PVOID))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_FDF1F34F53E9A036_OFFSET))(this);
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + B3037B3CA9F579CB_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}
};
