#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/SecondMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE90F8B16662044D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAD854E0)
#define FE90F8B16662044D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAD85650)
#define FE90F8B16662044D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAD854C0)
#define FE90F8B16662044D_BCF82A91D6E1A936_OFFSET UNITYSDK_OFFSET(0xAD854D0)
#define FE90F8B16662044D_F2451DC56690EF0E_OFFSET UNITYSDK_OFFSET(0xAD85660)
#define FE90F8B16662044D__CTOR_OFFSET UNITYSDK_OFFSET(0xAD85670)

inline static constexpr unsigned int FE90F8B16662044D_TypeDefinitionIndex = 5107;

struct alignas(4) FE90F8B16662044D
{
	::miHoYo::HYG::Entities::SecondMoveCmdType F6C1A8B8CF604015; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::SecondMoveCmdType E3528DD04464D710)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SecondMoveCmdType))((::PBYTE)hIl2Cpp + FE90F8B16662044D__CTOR_OFFSET))(this, E3528DD04464D710);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE90F8B16662044D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void BCF82A91D6E1A936(::miHoYo::HYG::Entities::SecondMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::SecondMoveCmdType))((::PBYTE)hIl2Cpp + FE90F8B16662044D_BCF82A91D6E1A936_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE90F8B16662044D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FE90F8B16662044D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::SecondMoveCmdType F2451DC56690EF0E()
	{
		return ((::miHoYo::HYG::Entities::SecondMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + FE90F8B16662044D_F2451DC56690EF0E_OFFSET))(this);
	}
};
