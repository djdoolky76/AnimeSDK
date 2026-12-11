#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EC5A9F3AF732E1BB_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8E2B680)
#define EC5A9F3AF732E1BB_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8E2B670)
#define EC5A9F3AF732E1BB_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8E2B660)

inline static constexpr unsigned int EC5A9F3AF732E1BB_TypeDefinitionIndex = 21465;

struct alignas(8) EC5A9F3AF732E1BB
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EC5A9F3AF732E1BB_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EC5A9F3AF732E1BB_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EC5A9F3AF732E1BB_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
