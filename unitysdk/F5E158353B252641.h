#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/BedSlot/BedATLAction.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F5E158353B252641_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xBBA5E10)
#define F5E158353B252641_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xBBA5FC0)
#define F5E158353B252641_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xBBA5FB0)
#define F5E158353B252641_EA8E131FF8AEA649_OFFSET UNITYSDK_OFFSET(0xBBA5E00)
#define F5E158353B252641_FA1B3A4BD127C683_OFFSET UNITYSDK_OFFSET(0xBBA5FD0)
#define F5E158353B252641__CTOR_OFFSET UNITYSDK_OFFSET(0xBBA5DF0)

inline static constexpr unsigned int F5E158353B252641_TypeDefinitionIndex = 10172;

struct alignas(8) F5E158353B252641
{
	::miHoYo::HYG::BedSlot::BedATLAction E886BDEE8FC4F7DF; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::BedSlot::BedATLAction FFC057B8ED6C07CA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedATLAction))((::PBYTE)hIl2Cpp + F5E158353B252641__CTOR_OFFSET))(this, FFC057B8ED6C07CA);
	}

	::System::Void EA8E131FF8AEA649(::miHoYo::HYG::BedSlot::BedATLAction E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BedSlot::BedATLAction))((::PBYTE)hIl2Cpp + F5E158353B252641_EA8E131FF8AEA649_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F5E158353B252641_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* BAEA7504BA9E4F9B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E158353B252641_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F5E158353B252641_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::BedSlot::BedATLAction FA1B3A4BD127C683()
	{
		return ((::miHoYo::HYG::BedSlot::BedATLAction(*)(::PVOID))((::PBYTE)hIl2Cpp + F5E158353B252641_FA1B3A4BD127C683_OFFSET))(this);
	}
};
