#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }

#define MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA_CUSTOMADDFUNCTION_OFFSET UNITYSDK_OFFSET(0xB03EF70)
#define MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA_GETAPPENDFILEPATH_OFFSET UNITYSDK_OFFSET(0xB03F010)
#define MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB03EF60)

namespace miHoYo::HYG::GameTest
{
	inline static constexpr unsigned int GameplayTestCaseSetupData_TypeDefinitionIndex = 5991;

	class GameplayTestCaseSetupData : public ::System::Object
	{
	public:
		::System::String* appendFilePath; // 0x10
		::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* testBehaviourTreeInitializer; // 0x18
		::System::String* desc; // 0x20
		::System::Boolean testGoal; // 0x28
		::System::Boolean hasNpc; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 npcConfigId; // 0x2C
		::System::UInt64 goalId; // 0x30
		::System::UInt32 sceneId; // 0x38
		::System::UInt32 id; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>* CustomAddFunction()
		{
			return ((::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA_CUSTOMADDFUNCTION_OFFSET))(this);
		}

		::System::String* GetAppendFilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMETEST_GAMEPLAYTESTCASESETUPDATA_GETAPPENDFILEPATH_OFFSET))(this);
		}
	};
}
