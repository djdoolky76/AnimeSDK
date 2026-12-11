#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_PLAYERMARKETSTATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB440A10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerMarketStateData_TypeDefinitionIndex = 867;

	class PlayerMarketStateData : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* LikeMessageKeys; // 0x10
		::System::Boolean IsUnlockInScene; // 0x18
		::System::Boolean IsUnlock; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 DailyLeaveMessageCount; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERMARKETSTATEDATA__CTOR_OFFSET))(this);
		}
	};
}
