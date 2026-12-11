#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define MIHOYO_HYG_AI_BLUEPRINTPERFORMANCECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E0EE50)
#define MIHOYO_HYG_AI_BLUEPRINTPERFORMANCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9E0EFA0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int BluePrintPerformanceConfig_TypeDefinitionIndex = 23038;

	class BluePrintPerformanceConfig : public ::System::Object
	{
	public:
		::System::String* description; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* Step1GoalList; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* Step2GoalList; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* Step3GoalList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BLUEPRINTPERFORMANCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_BLUEPRINTPERFORMANCECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
