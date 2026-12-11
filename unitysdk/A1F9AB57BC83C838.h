#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A1F9AB57BC83C838_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC0A8420)

inline static constexpr unsigned int A1F9AB57BC83C838_TypeDefinitionIndex = 11477;

struct alignas(8) A1F9AB57BC83C838
{
	::System::Action_3<::System::UInt64, ::System::Boolean, ::System::UInt32>* B3D271288425E9AB; // 0x10

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A1F9AB57BC83C838_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
