#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F962C6D7B31EBE66_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB8B4560)
#define F962C6D7B31EBE66_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB8B4710)
#define F962C6D7B31EBE66_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB8B4540)

inline static constexpr unsigned int F962C6D7B31EBE66_TypeDefinitionIndex = 9287;

struct alignas(4) F962C6D7B31EBE66
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + F962C6D7B31EBE66_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F962C6D7B31EBE66_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + F962C6D7B31EBE66_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
