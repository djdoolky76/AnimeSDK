#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/NewMoveCmdType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F8775A66DA96EF6E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B6C0A0)
#define F8775A66DA96EF6E_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8B6C090)
#define F8775A66DA96EF6E_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8B6C210)

inline static constexpr unsigned int F8775A66DA96EF6E_TypeDefinitionIndex = 20592;

struct alignas(4) F8775A66DA96EF6E
{
	::miHoYo::HYG::Entities::NewMoveCmdType F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::NewMoveCmdType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NewMoveCmdType))((::PBYTE)hIl2Cpp + F8775A66DA96EF6E_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F8775A66DA96EF6E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::Entities::NewMoveCmdType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::NewMoveCmdType(*)(::PVOID))((::PBYTE)hIl2Cpp + F8775A66DA96EF6E_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
