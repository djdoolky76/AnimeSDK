#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }
namespace miHoYo::HYG::Entities { class ModelPlayVideoData; }

#define EC8DC8367DD4320F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD3F0B00)
#define EC8DC8367DD4320F_B4DE0BA9A4EDC53D_OFFSET UNITYSDK_OFFSET(0xD3F0AE0)
#define EC8DC8367DD4320F_F87DBAB3E897F636_OFFSET UNITYSDK_OFFSET(0xD3F0AF0)
#define EC8DC8367DD4320F__CTOR_OFFSET UNITYSDK_OFFSET(0xD3F0C90)

inline static constexpr unsigned int EC8DC8367DD4320F_TypeDefinitionIndex = 18375;

struct alignas(8) EC8DC8367DD4320F
{
	::miHoYo::HYG::Entities::ModelPlayVideoData* ED2EF0F4F669A8B7; // 0x10

	::System::Void _ctor(::miHoYo::HYG::Entities::ModelPlayVideoData* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ModelPlayVideoData*))((::PBYTE)hIl2Cpp + EC8DC8367DD4320F__CTOR_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void B4DE0BA9A4EDC53D(::miHoYo::HYG::Entities::ModelPlayVideoData* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ModelPlayVideoData*))((::PBYTE)hIl2Cpp + EC8DC8367DD4320F_B4DE0BA9A4EDC53D_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::ModelPlayVideoData* F87DBAB3E897F636()
	{
		return ((::miHoYo::HYG::Entities::ModelPlayVideoData*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8DC8367DD4320F_F87DBAB3E897F636_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC8DC8367DD4320F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
