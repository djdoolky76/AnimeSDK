#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define EDDF4863B3F40DF4_A32FE79259A7334D_OFFSET UNITYSDK_OFFSET(0xC7CEF50)
#define EDDF4863B3F40DF4_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC7CED80)
#define EDDF4863B3F40DF4_A8FF712B045CFF36_OFFSET UNITYSDK_OFFSET(0xC7CED70)
#define EDDF4863B3F40DF4_AE057DB71B009F21_OFFSET UNITYSDK_OFFSET(0xC7CED60)
#define EDDF4863B3F40DF4_BF7991081D2F8BEB_OFFSET UNITYSDK_OFFSET(0xC7CEF60)
#define EDDF4863B3F40DF4__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEF70)

inline static constexpr unsigned int EDDF4863B3F40DF4_TypeDefinitionIndex = 14295;

struct alignas(4) EDDF4863B3F40DF4
{
	::miHoYo::HYG::VFXHandle B1E8F90DE7EE71AA; // 0x10
	::System::Single FB9B82D22553DF5F; // 0x20

	::System::Void _ctor(::miHoYo::HYG::VFXHandle E60C781D5FF2FD9B, ::System::Single F117D6EABE60D695)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle, ::System::Single))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4__CTOR_OFFSET))(this, E60C781D5FF2FD9B, F117D6EABE60D695);
	}

	::System::Void AE057DB71B009F21(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4_AE057DB71B009F21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A8FF712B045CFF36(::miHoYo::HYG::VFXHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::VFXHandle))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4_A8FF712B045CFF36_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::miHoYo::HYG::VFXHandle A32FE79259A7334D()
	{
		return ((::miHoYo::HYG::VFXHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4_A32FE79259A7334D_OFFSET))(this);
	}

	::System::Single BF7991081D2F8BEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDF4863B3F40DF4_BF7991081D2F8BEB_OFFSET))(this);
	}
};
