#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionPolicySetting.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/FF63E06B987B5302.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E7AE1B8EB9F92E87_A4AFB9A18F3DCAED_OFFSET UNITYSDK_OFFSET(0xB9BAFC0)
#define E7AE1B8EB9F92E87_A4F72DA5BA220E5E_OFFSET UNITYSDK_OFFSET(0xB9BB2F0)
#define E7AE1B8EB9F92E87_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB9BB070)
#define E7AE1B8EB9F92E87_A8C4DBCA3758BD8F_OFFSET UNITYSDK_OFFSET(0xB9BAFE0)
#define E7AE1B8EB9F92E87_B3A6EB12A7D407B7_OFFSET UNITYSDK_OFFSET(0xB9BB010)
#define E7AE1B8EB9F92E87_B63D7D4BDB31A077_OFFSET UNITYSDK_OFFSET(0xB9BB030)
#define E7AE1B8EB9F92E87_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xB9BAFA0)
#define E7AE1B8EB9F92E87_E0FC2E8210D7104B_OFFSET UNITYSDK_OFFSET(0xB9BB020)
#define E7AE1B8EB9F92E87_E711E938F6D7B4CA_OFFSET UNITYSDK_OFFSET(0xB9BAFD0)
#define E7AE1B8EB9F92E87_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xB9BAFB0)
#define E7AE1B8EB9F92E87_F956748FF52CAB5B_OFFSET UNITYSDK_OFFSET(0xB9BB240)
#define E7AE1B8EB9F92E87_FDF1F34F53E9A036_OFFSET UNITYSDK_OFFSET(0xB9BAFF0)
#define E7AE1B8EB9F92E87__CTOR_OFFSET UNITYSDK_OFFSET(0xB9BB040)

inline static constexpr unsigned int E7AE1B8EB9F92E87_TypeDefinitionIndex = 1050;

struct alignas(8) E7AE1B8EB9F92E87
{
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag BD6443869435CC5D; // 0x20
	::System::Int32 FCF78FCA686364F6; // 0x24
	::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* B8DE076F1603CD59; // 0x28
	::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> ED4DC91721D7EE9C; // 0x30

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::miHoYo::HYG::GameplayTags::GameplayTag B6A9DB77EEDF49CF, ::System::Int32 F9DDC8252BE69B4E, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* BC809350E7699DCA, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> FAFECA5A8A14D202)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Int32, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87__CTOR_OFFSET))(this, A729875DF9D84702, B6A9DB77EEDF49CF, F9DDC8252BE69B4E, BC809350E7699DCA, FAFECA5A8A14D202);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Int32 A4AFB9A18F3DCAED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_A4AFB9A18F3DCAED_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag E711E938F6D7B4CA()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_E711E938F6D7B4CA_OFFSET))(this);
	}

	::System::Void A8C4DBCA3758BD8F(::System::Int32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_A8C4DBCA3758BD8F_OFFSET))(this, E195662459BB85EA);
	}

	::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> FDF1F34F53E9A036()
	{
		return ((::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>(*)(::PVOID))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_FDF1F34F53E9A036_OFFSET))(this);
	}

	::System::Void B3A6EB12A7D407B7(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_B3A6EB12A7D407B7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void E0FC2E8210D7104B(::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting> E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::Entities::InteractionPolicySetting>))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_E0FC2E8210D7104B_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B63D7D4BDB31A077(::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_B63D7D4BDB31A077_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B, ::FF63E06B987B5302& EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*, ::FF63E06B987B5302&))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B, EA4F97DD668BF1E6);
	}

	::System::Boolean F956748FF52CAB5B(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_F956748FF52CAB5B_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>* A4F72DA5BA220E5E()
	{
		return ((::System::Action_2<::miHoYo::HYG::Entities::InteractionHandle, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E7AE1B8EB9F92E87_A4F72DA5BA220E5E_OFFSET))(this);
	}
};
