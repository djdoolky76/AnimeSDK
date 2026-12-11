#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define SIMPLEGOALINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA652E10)
#define SIMPLEGOALINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xA652D50)

inline static constexpr unsigned int SimpleGoalInfo_TypeDefinitionIndex = 25465;

class SimpleGoalInfo : public ::System::Object
{
public:
	::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x10
	::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* behaviourTreeInitializer; // 0x18
	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*>* sequencerBTInitializers; // 0x20
	::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* generatedFile; // 0x28
	::System::Boolean useSequencerBT; // 0x30
	::System::Byte _padding0[0x7];
	::System::UInt64 goalId; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMPLEGOALINFO__CTOR_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + SIMPLEGOALINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
