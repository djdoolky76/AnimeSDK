#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ELMODFPNLEE.h"
#include "unitysdk/MoleMole/HSRTacticsSubSystem_PlayStatisticsSnapshot.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace MoleMole
{
	inline static constexpr unsigned int HSRTacticsSubSystem_SettlementSnapshot_TypeDefinitionIndex = 69344;

	struct alignas(8) HSRTacticsSubSystem_SettlementSnapshot
	{
		::System::Boolean IsSuccess; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 Score; // 0x14
		::ELMODFPNLEE Rank; // 0x18
		::ELMODFPNLEE PreviousBestRank; // 0x1C
		::MoleMole::HSRTacticsSubSystem_PlayStatisticsSnapshot PlayStatistics; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* ChallengeTasks; // 0x60
	};
}
