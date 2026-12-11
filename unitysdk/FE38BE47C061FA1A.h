#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/AIQueryAbility.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FE38BE47C061FA1A_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xAB9D8C0)
#define FE38BE47C061FA1A_ADFF31746F0B026C_OFFSET UNITYSDK_OFFSET(0xAB9D890)
#define FE38BE47C061FA1A_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xAB9D8B0)
#define FE38BE47C061FA1A_B9E8C62F6CC39751_OFFSET UNITYSDK_OFFSET(0xAB9DA50)
#define FE38BE47C061FA1A_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xAB9DA60)
#define FE38BE47C061FA1A__CTOR_OFFSET UNITYSDK_OFFSET(0xAB9D8A0)

inline static constexpr unsigned int FE38BE47C061FA1A_TypeDefinitionIndex = 4379;

struct alignas(4) FE38BE47C061FA1A
{
	::miHoYo::HYG::AIQueryAbility E665EE89C95F460D; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::AIQueryAbility F016CB68C6422CF3)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AIQueryAbility))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A__CTOR_OFFSET))(this, F016CB68C6422CF3);
	}

	::System::Void ADFF31746F0B026C(::miHoYo::HYG::AIQueryAbility E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AIQueryAbility))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A_ADFF31746F0B026C_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::AIQueryAbility B9E8C62F6CC39751()
	{
		return ((::miHoYo::HYG::AIQueryAbility(*)(::PVOID))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A_B9E8C62F6CC39751_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FE38BE47C061FA1A_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
