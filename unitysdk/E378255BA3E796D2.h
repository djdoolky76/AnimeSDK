#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E378255BA3E796D2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA408260)
#define E378255BA3E796D2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA408250)
#define E378255BA3E796D2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA408240)
#define E378255BA3E796D2_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xA408230)
#define E378255BA3E796D2_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xA4083D0)
#define E378255BA3E796D2__CTOR_OFFSET UNITYSDK_OFFSET(0xA4083E0)

inline static constexpr unsigned int E378255BA3E796D2_TypeDefinitionIndex = 24820;

struct alignas(8) E378255BA3E796D2
{
	::System::String* EE3755FBD2BB0F12; // 0x10
	::System::Boolean F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E378255BA3E796D2__CTOR_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E378255BA3E796D2_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E378255BA3E796D2_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E378255BA3E796D2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E378255BA3E796D2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E378255BA3E796D2_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}
};
