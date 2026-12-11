#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BABA4EB561E00DBE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0x8BE5440)
#define BABA4EB561E00DBE__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE5670)

inline static constexpr unsigned int BABA4EB561E00DBE_TypeDefinitionIndex = 20776;

struct alignas(8) BABA4EB561E00DBE
{
	::System::UInt64 F43678A5AD7B616C; // 0x10
	::System::Boolean FDACC0109E60A5E9; // 0x18
	::System::Byte _padding0[0x7];
	::System::Action_1<::System::UInt64>* E72EDA4EF58A5DCB; // 0x20

	::System::Void _ctor(::System::UInt64 F43678A5AD7B616C, ::System::Boolean FDACC0109E60A5E9, ::System::Action_1<::System::UInt64>* B3D271288425E9AB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::Action_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + BABA4EB561E00DBE__CTOR_OFFSET))(this, F43678A5AD7B616C, FDACC0109E60A5E9, B3D271288425E9AB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BABA4EB561E00DBE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
