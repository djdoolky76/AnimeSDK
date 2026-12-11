#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolPerformType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define ECB3F7AE705024BA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC77DFE0)
#define ECB3F7AE705024BA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC77E160)
#define ECB3F7AE705024BA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC77DFD0)

inline static constexpr unsigned int ECB3F7AE705024BA_TypeDefinitionIndex = 14140;

struct alignas(4) ECB3F7AE705024BA
{
	::miHoYo::HYG::Entities::ToolPerformType F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::ToolPerformType BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::ToolPerformType(*)(::PVOID))((::PBYTE)hIl2Cpp + ECB3F7AE705024BA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + ECB3F7AE705024BA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::ToolPerformType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ToolPerformType))((::PBYTE)hIl2Cpp + ECB3F7AE705024BA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
