#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"

namespace miHoYo::HYG::Entities { class TuTuTabletopGameplayData; }

#define EA88E64F70636F70_AC9F9E9A2BB28857_OFFSET UNITYSDK_OFFSET(0x8BF63A0)
#define EA88E64F70636F70_F8CBCE56C8653C30_OFFSET UNITYSDK_OFFSET(0x8BF64E0)

inline static constexpr unsigned int EA88E64F70636F70_TypeDefinitionIndex = 2017;

class EA88E64F70636F70 : public ::System::Object
{
public:
	static ::System::Boolean AC9F9E9A2BB28857(::miHoYo::HYG::Entities::TabletopGameType A8E697767B371991, ::System::UInt64 B010AF1B69D0EF68, ::System::Int32 F292763C42DD29FA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + EA88E64F70636F70_AC9F9E9A2BB28857_OFFSET))(A8E697767B371991, B010AF1B69D0EF68, F292763C42DD29FA);
	}

	static ::System::Boolean F8CBCE56C8653C30(::miHoYo::HYG::Entities::TabletopGameType A8E697767B371991, ::System::UInt64 B010AF1B69D0EF68, ::miHoYo::HYG::Entities::TuTuTabletopGameplayData*& F2C26A06A745CBD8)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::TabletopGameType, ::System::UInt64, ::miHoYo::HYG::Entities::TuTuTabletopGameplayData*&))((::PBYTE)hIl2Cpp + EA88E64F70636F70_F8CBCE56C8653C30_OFFSET))(A8E697767B371991, B010AF1B69D0EF68, F2C26A06A745CBD8);
	}
};
