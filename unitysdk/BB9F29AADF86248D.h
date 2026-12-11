#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BB9F29AADF86248D_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8B75070)
#define BB9F29AADF86248D_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0x8B75050)
#define BB9F29AADF86248D_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0x8B75060)

inline static constexpr unsigned int BB9F29AADF86248D_TypeDefinitionIndex = 20608;

struct alignas(8) BB9F29AADF86248D
{
	::System::String* F3CF55BEF90CFF0E; // 0x10

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BB9F29AADF86248D_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB9F29AADF86248D_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BB9F29AADF86248D_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
