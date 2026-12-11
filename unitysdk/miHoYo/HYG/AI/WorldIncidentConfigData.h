#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/IncidentParticipantData.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA_CHECKCANTRIGGER_OFFSET UNITYSDK_OFFSET(0xAC310B0)
#define MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA_GETINDIVIDUALTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xAC30DB0)
#define MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAC31000)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentConfigData_TypeDefinitionIndex = 4573;

	class WorldIncidentConfigData : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x10
		::System::String* description; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::IncidentParticipantData>* participantDatas; // 0x20
		::System::String* incidentName; // 0x28
		::System::Int32 instanceUpperLimit; // 0x30
		::System::Boolean enable; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt64 incidentTimeStampKey; // 0x38
		::System::Single incidentCD; // 0x40
		::System::Single individualCD; // 0x44
		::System::UInt64 individualTimeStampKey; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA__CTOR_OFFSET))(this);
		}

		::System::UInt64 GetIndividualTimeStamp(::System::UInt32 B788E12567C9D8B4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA_GETINDIVIDUALTIMESTAMP_OFFSET))(this, B788E12567C9D8B4);
		}

		::System::Boolean CheckCanTrigger(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt64>*>* EA065D1BE5B22B30)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt64>*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCONFIGDATA_CHECKCANTRIGGER_OFFSET))(this, EA065D1BE5B22B30);
		}
	};
}
