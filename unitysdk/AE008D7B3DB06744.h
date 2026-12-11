#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::SeatSlot { class ServerSeatSlotCfg; }

#define AE008D7B3DB06744_E3D5284A24BF5B98_OFFSET UNITYSDK_OFFSET(0xC26A150)
#define AE008D7B3DB06744_ECD5D57DFFA39141_OFFSET UNITYSDK_OFFSET(0xC26A070)
#define AE008D7B3DB06744__CTOR_OFFSET UNITYSDK_OFFSET(0xC26A170)

inline static constexpr unsigned int AE008D7B3DB06744_TypeDefinitionIndex = 12080;

class AE008D7B3DB06744 : public ::System::Object
{
public:
	::miHoYo::HYG::SeatSlot::ServerSeatSlotCfg* A9FF222B598023D1; // 0x10
	::System::Int32 EE95651349D92080; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 B04B88A7FA79AF26; // 0x20
	::miHoYo::HYG::Entities::Entity B57A48BA7F25F541; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE008D7B3DB06744__CTOR_OFFSET))(this);
	}

	::System::Boolean ECD5D57DFFA39141(::miHoYo::HYG::Entities::Entity EFE9444BB5E7A5A1)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AE008D7B3DB06744_ECD5D57DFFA39141_OFFSET))(this, EFE9444BB5E7A5A1);
	}

	::System::Int32 E3D5284A24BF5B98()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AE008D7B3DB06744_E3D5284A24BF5B98_OFFSET))(this);
	}
};
