#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceType.h"

namespace System { class Action; }
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define MIHOYO_HYG_PERFORMANCE_PERFORMANCESHOWINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA166700)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceShowInfo_TypeDefinitionIndex = 23969;

	class PerformanceShowInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::UInt64>* actors; // 0x10
		::System::Action* callback; // 0x18
		::miHoYo::HYG::Priority::PriorityInfoBase* priorityInfo; // 0x20
		::System::UInt64 performId; // 0x28
		::System::UInt32 mutexGroupId; // 0x30
		::miHoYo::HYG::Performance::PerformanceType type; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PERFORMANCESHOWINFO__CTOR_OFFSET))(this);
		}
	};
}
