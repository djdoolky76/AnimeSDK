#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GoalType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

class GoalScoreData;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class Consideration; }
namespace miHoYo::HYG { class PositionInfo; }
namespace miHoYo::HYG::AI { class SelectSceneInfo; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeGraph; }
namespace miHoYo::HYG::AI::BT { class BehaviourTreeInitializer; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class NPCLogicData; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilityPicker; }

#define GOALDATA_BUILDCONFIGVAR_OFFSET UNITYSDK_OFFSET(0x8D46790)
#define GOALDATA_ENSURECONFIGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8D46590)
#define GOALDATA_GETORADDSCOREDATA_OFFSET UNITYSDK_OFFSET(0x8D461C0)
#define GOALDATA_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0x8D45F50)
#define GOALDATA_GET_BEHAVIOURTREEGRAPH_OFFSET UNITYSDK_OFFSET(0x8D45E70)
#define GOALDATA_GET_CONIFGVARCONTEXT_OFFSET UNITYSDK_OFFSET(0x8D462F0)
#define GOALDATA_GET_INITSCRIPTBTGRAPH_OFFSET UNITYSDK_OFFSET(0x8D469C0)
#define GOALDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D45F70)
#define GOALDATA_REFRESHPREDICATECONFIGVAR_OFFSET UNITYSDK_OFFSET(0x8D466D0)
#define GOALDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8D46300)

inline static constexpr unsigned int GoalData_TypeDefinitionIndex = 21111;

class GoalData : public ::System::Object
{
public:
	::System::UInt64 goalId; // 0x10
	::System::String* goalName; // 0x18
	::System::Boolean enabled; // 0x20
	::System::Byte _padding0[0x3];
	::GoalType goalType; // 0x24
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::GoalScoreData*>* _scoreDatas; // 0x28
	::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* behaviourTreeInitializer; // 0x30
	::System::Boolean useSequencerBT; // 0x38
	::System::Byte _padding1[0x7];
	::System::Collections::Generic::List_1<::miHoYo::HYG::AI::BT::BehaviourTreeInitializer*>* sequencerBTInitializers; // 0x40
	::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* abilityPicker; // 0x48
	::miHoYo::HYG::AI::BT::BehaviourTreeInitializer* initScriptBt; // 0x50
	::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* predicates; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Consideration*>* considerations; // 0x60
	::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x68
	::System::Boolean directSetPosWhenEnter; // 0x70
	::System::Byte _padding2[0x7];
	::miHoYo::HYG::PositionInfo* initPosRule; // 0x78
	::miHoYo::HYG::AI::SelectSceneInfo* initSceneRule; // 0x80
	::System::String* startTimeStampKey; // 0x88
	::System::String* endTimeStampKey; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALDATA__CTOR_OFFSET))(this);
	}

	::miHoYo::HYG::AI::BT::BehaviourTreeGraph* get_behaviourTreeGraph()
	{
		return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALDATA_GET_BEHAVIOURTREEGRAPH_OFFSET))(this);
	}

	::miHoYo::HYG::GameplayAbilities::GameplayAbilityName get_abilityName()
	{
		return ((::miHoYo::HYG::GameplayAbilities::GameplayAbilityName(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALDATA_GET_ABILITYNAME_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + GOALDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::GoalScoreData* GetOrAddScoreData(::System::UInt64 FACD45542242DFC4)
	{
		return ((::GoalScoreData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + GOALDATA_GETORADDSCOREDATA_OFFSET))(this, FACD45542242DFC4);
	}

	::miHoYo::HYG::DataSharing::ConfigVarContext* get_ConifgVarContext()
	{
		return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALDATA_GET_CONIFGVARCONTEXT_OFFSET))(this);
	}

	::System::Void EnsureConfigVarContext(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + GOALDATA_ENSURECONFIGVARCONTEXT_OFFSET))(this, FC2464199B4C99B0, E15E6FFE3340D730);
	}

	::System::Void RefreshPredicateConfigVar(::System::UInt64 BF1A4EF8BC5748BB, ::System::Int32 B8B9094E75C70132)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + GOALDATA_REFRESHPREDICATECONFIGVAR_OFFSET))(this, BF1A4EF8BC5748BB, B8B9094E75C70132);
	}

	::System::Void BuildConfigVar(::miHoYo::HYG::Entities::NPCLogicData* FC2464199B4C99B0, ::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::NPCLogicData*, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + GOALDATA_BUILDCONFIGVAR_OFFSET))(this, FC2464199B4C99B0, E15E6FFE3340D730);
	}

	::miHoYo::HYG::AI::BT::BehaviourTreeGraph* get_initScriptBtGraph()
	{
		return ((::miHoYo::HYG::AI::BT::BehaviourTreeGraph*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOALDATA_GET_INITSCRIPTBTGRAPH_OFFSET))(this);
	}
};
