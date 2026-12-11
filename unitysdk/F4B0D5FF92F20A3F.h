#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

namespace miHoYo::HYG::Entities { class FurnitureStateMachineBPConfig; }

#define F4B0D5FF92F20A3F_AA6E846921EBE238_1_OFFSET UNITYSDK_OFFSET(0xC1FEB50)
#define F4B0D5FF92F20A3F_AA6E846921EBE238_OFFSET UNITYSDK_OFFSET(0xC1FEAA0)
#define F4B0D5FF92F20A3F_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xC1FE790)

inline static constexpr unsigned int F4B0D5FF92F20A3F_TypeDefinitionIndex = 11964;

class F4B0D5FF92F20A3F : public ::System::Object
{
public:
	static ::System::Boolean E7693FED259C2328(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Entities::FurnitureStateMachineBPConfig*&))((::PBYTE)hIl2Cpp + F4B0D5FF92F20A3F_E7693FED259C2328_OFFSET))(A798D77589A1327C, F060E33C3417F783);
	}

	static ::System::Boolean AA6E846921EBE238(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + F4B0D5FF92F20A3F_AA6E846921EBE238_OFFSET))(A798D77589A1327C);
	}

	static ::System::Boolean AA6E846921EBE238_1(::miHoYo::HYG::Entities::EditingEntityData F6F32CF7A4B970B5)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + F4B0D5FF92F20A3F_AA6E846921EBE238_1_OFFSET))(F6F32CF7A4B970B5);
	}
};
