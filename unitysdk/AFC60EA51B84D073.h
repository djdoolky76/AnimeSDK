#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AFC60EA51B84D073_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x86A3450)
#define AFC60EA51B84D073_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x86A3440)
#define AFC60EA51B84D073_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x86A35F0)

inline static constexpr unsigned int AFC60EA51B84D073_TypeDefinitionIndex = 1888;

struct alignas(8) AFC60EA51B84D073
{
	::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AFC60EA51B84D073_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AFC60EA51B84D073_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AFC60EA51B84D073_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
