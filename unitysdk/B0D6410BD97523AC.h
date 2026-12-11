#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define B0D6410BD97523AC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8C23E80)
#define B0D6410BD97523AC_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8C23E70)
#define B0D6410BD97523AC_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8C24020)

inline static constexpr unsigned int B0D6410BD97523AC_TypeDefinitionIndex = 2061;

struct alignas(4) B0D6410BD97523AC
{
	::UnityEngine::Bounds F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::UnityEngine::Bounds E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + B0D6410BD97523AC_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + B0D6410BD97523AC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::UnityEngine::Bounds BAEA7504BA9E4F9B()
	{
		return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + B0D6410BD97523AC_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
