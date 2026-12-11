#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/InteractionHandle.h"

class BE2C91B2E66A4CD0;
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define AC2D4511F8453F19_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB5C07F0)
#define AC2D4511F8453F19_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xB5C0990)
#define AC2D4511F8453F19_B6E23CEC1F93DA7A_OFFSET UNITYSDK_OFFSET(0xB5C09B0)
#define AC2D4511F8453F19_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xB5C07D0)
#define AC2D4511F8453F19_BC0912D819D10696_OFFSET UNITYSDK_OFFSET(0xB5C09A0)
#define AC2D4511F8453F19__CTOR_OFFSET UNITYSDK_OFFSET(0xB5C07E0)

inline static constexpr unsigned int AC2D4511F8453F19_TypeDefinitionIndex = 8068;

struct alignas(8) AC2D4511F8453F19
{
	::miHoYo::HYG::Entities::InteractionHandle A77626F828C933EF; // 0x10
	::System::Byte _padding0[0x4];
	::BE2C91B2E66A4CD0* F3CF55BEF90CFF0E; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::InteractionHandle E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + AC2D4511F8453F19__CTOR_OFFSET))(this, E60C781D5FF2FD9B);
	}

	::BE2C91B2E66A4CD0* BAEA7504BA9E4F9B()
	{
		return ((::BE2C91B2E66A4CD0*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2D4511F8453F19_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + AC2D4511F8453F19_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void B6D2684ADD1E9994(::BE2C91B2E66A4CD0* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::BE2C91B2E66A4CD0*))((::PBYTE)hIl2Cpp + AC2D4511F8453F19_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BC0912D819D10696(::miHoYo::HYG::Entities::InteractionHandle E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::InteractionHandle))((::PBYTE)hIl2Cpp + AC2D4511F8453F19_BC0912D819D10696_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::InteractionHandle B6E23CEC1F93DA7A()
	{
		return ((::miHoYo::HYG::Entities::InteractionHandle(*)(::PVOID))((::PBYTE)hIl2Cpp + AC2D4511F8453F19_B6E23CEC1F93DA7A_OFFSET))(this);
	}
};
