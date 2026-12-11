#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E24032A424757E90_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC738CE0)
#define E24032A424757E90_A92934F31F4AD076_OFFSET UNITYSDK_OFFSET(0xC738CA0)
#define E24032A424757E90_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC738CC0)
#define E24032A424757E90_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC738C80)
#define E24032A424757E90_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xC738CD0)
#define E24032A424757E90_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xC738C90)
#define E24032A424757E90_FCC7EDD9DDED2B39_OFFSET UNITYSDK_OFFSET(0xC738CB0)
#define E24032A424757E90__CTOR_OFFSET UNITYSDK_OFFSET(0xC738C70)

inline static constexpr unsigned int E24032A424757E90_TypeDefinitionIndex = 14000;

struct alignas(4) E24032A424757E90
{
	::miHoYo::HYG::GameplayTags::GameplayTag EAD462C3450DFF94; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x18
	::System::Boolean F3CF55BEF90CFF0E; // 0x28

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E24032A424757E90__CTOR_OFFSET))(this, AF861BD530DB4C30, A729875DF9D84702);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E24032A424757E90_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + E24032A424757E90_F8B64B50F93EB17C_OFFSET))(this);
	}

	::System::Void A92934F31F4AD076(::miHoYo::HYG::GameplayTags::GameplayTag E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + E24032A424757E90_A92934F31F4AD076_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::GameplayTags::GameplayTag FCC7EDD9DDED2B39()
	{
		return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + E24032A424757E90_FCC7EDD9DDED2B39_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E24032A424757E90_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E24032A424757E90_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E24032A424757E90_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
