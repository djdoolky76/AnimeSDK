#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AI/NPCDistributionResult.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NPCDistributionRule; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_NPCDISTRIBUTION_BUILDCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xCBB0150)
#define MIHOYO_HYG_AI_NPCDISTRIBUTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCBB03C0)
#define MIHOYO_HYG_AI_NPCDISTRIBUTION_MAKEDISTRIBUTION_OFFSET UNITYSDK_OFFSET(0xCBAF840)
#define MIHOYO_HYG_AI_NPCDISTRIBUTION_PROBABILISTICROUND_OFFSET UNITYSDK_OFFSET(0xCBB02E0)
#define MIHOYO_HYG_AI_NPCDISTRIBUTION_REFRESHCONFIGVARS_OFFSET UNITYSDK_OFFSET(0xCBB0210)
#define MIHOYO_HYG_AI_NPCDISTRIBUTION__CTOR_OFFSET UNITYSDK_OFFSET(0xCBAF6C0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NPCDistribution_TypeDefinitionIndex = 15560;

	class NPCDistribution : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCDistributionRule*>* distributionRules; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCDistributionResult>* _results; // 0x20
		::System::String* description; // 0x28
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<::System::UInt64, ::System::Single>>* _npcRankList; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* predicate; // 0x38
		::System::Boolean enabled; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCDistributionResult>* MakeDistribution(::System::Collections::Generic::List_1<::System::UInt64>* FB9146EFCB98C3E3, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NPCDistributionResult>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION_MAKEDISTRIBUTION_OFFSET))(this, FB9146EFCB98C3E3, E15E6FFE3340D730);
		}

		::System::Void BuildConfigVars()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION_BUILDCONFIGVARS_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshConfigVars(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION_REFRESHCONFIGVARS_OFFSET))(this, E15E6FFE3340D730);
		}

		static ::System::Int32 ProbabilisticRound(::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCDISTRIBUTION_PROBABILISTICROUND_OFFSET))(E195662459BB85EA);
		}
	};
}
