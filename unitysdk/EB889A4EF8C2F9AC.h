#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/PauseReason.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EB889A4EF8C2F9AC_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA982DE0)
#define EB889A4EF8C2F9AC_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA982DD0)
#define EB889A4EF8C2F9AC_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA982F50)
#define EB889A4EF8C2F9AC__CTOR_OFFSET UNITYSDK_OFFSET(0xA982DC0)

inline static constexpr unsigned int EB889A4EF8C2F9AC_TypeDefinitionIndex = 3716;

struct alignas(4) EB889A4EF8C2F9AC
{
	::System::Boolean F3CF55BEF90CFF0E; // 0x10
	::System::Byte _padding0[0x3];
	::miHoYo::HYG::PauseReason A425CDA8E22D8B91; // 0x14

	::System::Void _ctor(::miHoYo::HYG::PauseReason E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PauseReason))((::PBYTE)hIl2Cpp + EB889A4EF8C2F9AC__CTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EB889A4EF8C2F9AC_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EB889A4EF8C2F9AC_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EB889A4EF8C2F9AC_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
