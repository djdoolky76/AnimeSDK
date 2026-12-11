#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F731B320ADD70C2E_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC319EC0)
#define F731B320ADD70C2E_BAEB6F642CC908CA_OFFSET UNITYSDK_OFFSET(0xC31A030)
#define F731B320ADD70C2E_F60EA8B4BF4F2055_OFFSET UNITYSDK_OFFSET(0xC319EA0)
#define F731B320ADD70C2E__CTOR_OFFSET UNITYSDK_OFFSET(0xC319E80)

inline static constexpr unsigned int F731B320ADD70C2E_TypeDefinitionIndex = 12284;

struct alignas(4) F731B320ADD70C2E
{
	::miHoYo::HYG::HTransform A0332935D3F6F82A; // 0x10

	::System::Void _ctor(::miHoYo::HYG::HTransform FC109E6EB61D841E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + F731B320ADD70C2E__CTOR_OFFSET))(this, FC109E6EB61D841E);
	}

	::System::Void F60EA8B4BF4F2055(::miHoYo::HYG::HTransform E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + F731B320ADD70C2E_F60EA8B4BF4F2055_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F731B320ADD70C2E_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::HTransform BAEB6F642CC908CA()
	{
		return ((::miHoYo::HYG::HTransform(*)(::PVOID))((::PBYTE)hIl2Cpp + F731B320ADD70C2E_BAEB6F642CC908CA_OFFSET))(this);
	}
};
