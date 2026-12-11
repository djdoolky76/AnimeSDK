#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_4.h"

#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_EAB3D66630F36B06_B3EF53FDB093BCB1_OFFSET UNITYSDK_OFFSET(0xD0B78D0)
#define MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_EAB3D66630F36B06__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B6870)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ProgressRewardActivityData_EAB3D66630F36B06_TypeDefinitionIndex = 17191;

	class ProgressRewardActivityData_EAB3D66630F36B06 : public ::System::Object
	{
	public:
		::System::UInt32 A798D77589A1327C; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_EAB3D66630F36B06__CTOR_OFFSET))(this);
		}

		::System::Boolean B3EF53FDB093BCB1(::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32> F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ValueTuple_4<::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PROGRESSREWARDACTIVITYDATA_EAB3D66630F36B06_B3EF53FDB093BCB1_OFFSET))(this, F060E33C3417F783);
		}
	};
}
