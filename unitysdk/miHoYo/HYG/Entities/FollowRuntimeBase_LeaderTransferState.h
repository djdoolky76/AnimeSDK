#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/FollowRuntimeBase_PathHistory.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEBASE_LEADERTRANSFERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xAB2DF60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int FollowRuntimeBase_LeaderTransferState_TypeDefinitionIndex = 4177;

	class FollowRuntimeBase_LeaderTransferState : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* initializedFollowers; // 0x10
		::miHoYo::HYG::Entities::FollowRuntimeBase_PathHistory pathHistory; // 0x18
		::System::Boolean sourceStopped; // 0x30
		::System::Boolean completed; // 0x31
		::System::Boolean pathAvailable; // 0x32
		::System::Boolean pathApplied; // 0x33
		::System::Boolean leaderActivated; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt64 sourceLeaderGuid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_FOLLOWRUNTIMEBASE_LEADERTRANSFERSTATE__CTOR_OFFSET))(this);
		}
	};
}
