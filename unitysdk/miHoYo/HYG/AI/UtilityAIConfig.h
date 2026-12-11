#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class GoalData;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_UTILITYAICONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xD4E72B0)
#define MIHOYO_HYG_AI_UTILITYAICONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD4E72C0)
#define MIHOYO_HYG_AI_UTILITYAICONFIG_INIT_OFFSET UNITYSDK_OFFSET(0xD4E73F0)
#define MIHOYO_HYG_AI_UTILITYAICONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4E74A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int UtilityAIConfig_TypeDefinitionIndex = 18850;

	class UtilityAIConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::GoalData*>* goalList; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x18
		::System::String* description; // 0x20
		::System::Boolean _expanded; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAICONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAICONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAICONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_UTILITYAICONFIG_INIT_OFFSET))(this);
		}
	};
}
