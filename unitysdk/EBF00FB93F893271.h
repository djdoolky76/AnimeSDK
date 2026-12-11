#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EBF00FB93F893271_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD262DE0)
#define EBF00FB93F893271__CTOR_OFFSET UNITYSDK_OFFSET(0xD262DD0)

inline static constexpr unsigned int EBF00FB93F893271_TypeDefinitionIndex = 17758;

struct alignas(8) EBF00FB93F893271
{
	::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x10

	::System::Void _ctor(::System::Action_1<::System::Boolean>* E871CF2ED405CCEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + EBF00FB93F893271__CTOR_OFFSET))(this, E871CF2ED405CCEB);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EBF00FB93F893271_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
