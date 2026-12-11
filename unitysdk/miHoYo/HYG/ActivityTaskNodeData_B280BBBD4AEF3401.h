#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class ActivityTrackerRewardEntryData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ACTIVITYTASKNODEDATA_B280BBBD4AEF3401__CTOR_OFFSET UNITYSDK_OFFSET(0xCCDE890)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActivityTaskNodeData_B280BBBD4AEF3401_TypeDefinitionIndex = 16011;

	struct alignas(8) ActivityTaskNodeData_B280BBBD4AEF3401
	{
		::System::UInt32 B097E863EE0FD873; // 0x10
		::System::UInt32 BB18BEA27787A0E2; // 0x14
		::System::UInt32 FD64C3E3C2FAE03F; // 0x18
		::System::UInt32 E3569B2B847D30E8; // 0x1C
		::System::UInt32 E54347AE1C736645; // 0x20
		::System::Boolean A39612F078CF24AB; // 0x24
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::System::UInt32>>* A80B238455B77B3A; // 0x28

		::System::Void _ctor(::Proto::ActivityTrackerRewardEntryData* A01AB0D7C9C0C53B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityTrackerRewardEntryData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ACTIVITYTASKNODEDATA_B280BBBD4AEF3401__CTOR_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
