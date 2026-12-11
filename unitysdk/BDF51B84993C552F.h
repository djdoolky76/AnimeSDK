#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionContext.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BDF51B84993C552F_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC8BD370)
#define BDF51B84993C552F_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xC8BD590)
#define BDF51B84993C552F_B6E23CEC1F93DA7A_OFFSET UNITYSDK_OFFSET(0xC8BD5E0)
#define BDF51B84993C552F_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xC8BD5B0)
#define BDF51B84993C552F_BC0912D819D10696_OFFSET UNITYSDK_OFFSET(0xC8BD580)
#define BDF51B84993C552F__CTOR_OFFSET UNITYSDK_OFFSET(0xC8BD350)

inline static constexpr unsigned int BDF51B84993C552F_TypeDefinitionIndex = 14701;

struct alignas(4) BDF51B84993C552F
{
	::miHoYo::HYG::Entities::InteractionHandle A77626F828C933EF; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::InteractionContext F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + BDF51B84993C552F__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BDF51B84993C552F_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BC0912D819D10696(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + BDF51B84993C552F_BC0912D819D10696_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::Entities::InteractionContext E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionContext))((::PBYTE)hIl2Cpp + BDF51B84993C552F_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::InteractionContext BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::Entities::InteractionContext(*)(::PVOID))((::PBYTE)hIl2Cpp + BDF51B84993C552F_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::InteractionHandle B6E23CEC1F93DA7A()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + BDF51B84993C552F_B6E23CEC1F93DA7A_OFFSET))(this);
	}
};
