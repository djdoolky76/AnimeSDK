#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class SystemDecision; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG_GETINDEX_OFFSET UNITYSDK_OFFSET(0x8A25470)
#define MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8A25580)
#define MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8A25690)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SystemDecisionConfig_TypeDefinitionIndex = 20206;

	class SystemDecisionConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* blackboardConfigs; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::SystemDecision*>* systemDecisions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Int32 GetIndex(::miHoYo::HYG::AI::SystemDecision* ED926C331E03C80A)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::AI::SystemDecision*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG_GETINDEX_OFFSET))(this, ED926C331E03C80A);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
