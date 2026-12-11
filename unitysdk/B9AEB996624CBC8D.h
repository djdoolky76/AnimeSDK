#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::DataSharing { class NpcUltraScheduleConfig; }

#define B9AEB996624CBC8D_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xAA64330)
#define B9AEB996624CBC8D_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAA64440)
#define B9AEB996624CBC8D_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAA64690)
#define B9AEB996624CBC8D__CTOR_OFFSET UNITYSDK_OFFSET(0xAA64320)

inline static constexpr unsigned int B9AEB996624CBC8D_TypeDefinitionIndex = 3899;

class B9AEB996624CBC8D : public ::miHoYo::HYG::ConfigDatabase
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*>* F3E3AB9581B22504; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9AEB996624CBC8D__CTOR_OFFSET))(this);
	}

	::System::Boolean E7693FED259C2328(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::DataSharing::NpcUltraScheduleConfig*&))((::PBYTE)hIl2Cpp + B9AEB996624CBC8D_E7693FED259C2328_OFFSET))(this, B5E838D11F7E6DA5, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9AEB996624CBC8D_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9AEB996624CBC8D_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
