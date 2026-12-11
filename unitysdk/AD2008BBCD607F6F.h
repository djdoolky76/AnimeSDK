#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AD2008BBCD607F6F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB7D2010)
#define AD2008BBCD607F6F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB7D2000)
#define AD2008BBCD607F6F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB7D2310)

inline static constexpr unsigned int AD2008BBCD607F6F_TypeDefinitionIndex = 8905;

struct alignas(4) AD2008BBCD607F6F
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + AD2008BBCD607F6F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AD2008BBCD607F6F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + AD2008BBCD607F6F_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
