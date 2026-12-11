#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F37143EE568F5ED4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA2A2A70)
#define F37143EE568F5ED4_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA2A2A60)
#define F37143EE568F5ED4_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA2A2A40)

inline static constexpr unsigned int F37143EE568F5ED4_TypeDefinitionIndex = 24411;

struct alignas(4) F37143EE568F5ED4
{
	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper(*)(::PVOID))((::PBYTE)hIl2Cpp + F37143EE568F5ED4_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + F37143EE568F5ED4_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F37143EE568F5ED4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
