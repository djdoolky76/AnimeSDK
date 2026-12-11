#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E329BD82187F7EAE_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB0EF4B0)
#define E329BD82187F7EAE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0EF640)

inline static constexpr unsigned int E329BD82187F7EAE_TypeDefinitionIndex = 6296;

struct alignas(8) E329BD82187F7EAE
{
	::System::UInt32 BCD4CBE04CFE3AF6; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action_1<::System::Boolean>* AC076349D84DE1D2; // 0x18

	::System::Void _ctor(::System::UInt32 BCD4CBE04CFE3AF6, ::System::Action_1<::System::Boolean>* AC076349D84DE1D2)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + E329BD82187F7EAE__CTOR_OFFSET))(this, BCD4CBE04CFE3AF6, AC076349D84DE1D2);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E329BD82187F7EAE_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
