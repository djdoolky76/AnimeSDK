#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class DecisionResult; }
namespace miHoYo::HYG::AI { class SystemDecision; }
namespace miHoYo::HYG::AI { class SystemDecisionConfig; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB83BE60)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_FORCEEXITALL_OFFSET UNITYSDK_OFFSET(0xB83A040)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_FORCEEXIT_OFFSET UNITYSDK_OFFSET(0xB83AAE0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETGOALLIST_OFFSET UNITYSDK_OFFSET(0xB83B620)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETNPCINSPECIFICSYSTEMDECISION_OFFSET UNITYSDK_OFFSET(0xB83B750)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETRUNNINGSYSTEMDECISIONS_OFFSET UNITYSDK_OFFSET(0xB83AA30)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETSYSTEMDECISIONBYINDEX_OFFSET UNITYSDK_OFFSET(0xB83ADB0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GET_SYSTEMDECISIONRESULTDICT_OFFSET UNITYSDK_OFFSET(0xB83BE50)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_HOTFIX_OFFSET UNITYSDK_OFFSET(0xB8399C0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_LOADCONFIGS_OFFSET UNITYSDK_OFFSET(0xB839A60)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_MAKEDECISION_OFFSET UNITYSDK_OFFSET(0xB83BFB0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_ONGAINEDAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB83AEC0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_ONLOOSEDAUTHORITY_OFFSET UNITYSDK_OFFSET(0xB839D10)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_PAUSENPC_OFFSET UNITYSDK_OFFSET(0xB839BD0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RECOVERFROMMEMORY_1_OFFSET UNITYSDK_OFFSET(0xB83AF60)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RECOVERFROMMEMORY_OFFSET UNITYSDK_OFFSET(0xB83BB10)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RESUMENPC_OFFSET UNITYSDK_OFFSET(0xB839E20)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_TICK_OFFSET UNITYSDK_OFFSET(0xB83A3E0)
#define MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0xB839F20)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SystemDecisionRunner_TypeDefinitionIndex = 9072;

	class SystemDecisionRunner : public ::System::Object
	{
	public:
		// static const ::System::UInt64 LastSystemDecisionMemoryKey = 0x2; // 0x0
		::System::Collections::Generic::List_1<::System::UInt64>* _npcInSpecificSystemDecisionList; // 0x10
		::System::Collections::Generic::List_1<::System::UInt64>* _pausedList; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::DecisionResult*>* _systemDecisionResultDict; // 0x20
		::miHoYo::HYG::AI::SystemDecisionConfig* _systemDecisionConfig; // 0x28
		::System::Collections::Generic::List_1<::System::UInt64>* _keysToRemove; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER__CTOR_OFFSET))(this);
		}

		::System::Void HotFix()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_HOTFIX_OFFSET))(this);
		}

		::System::Void PauseNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_PAUSENPC_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void OnLoosedAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_ONLOOSEDAUTHORITY_OFFSET))(this);
		}

		::System::Void ResumeNpc(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RESUMENPC_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ForceExitAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_FORCEEXITALL_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_TICK_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::SystemDecision*>* GetRunningSystemDecisions()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::SystemDecision*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETRUNNINGSYSTEMDECISIONS_OFFSET))(this);
		}

		::System::Void ForceExit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_FORCEEXIT_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::AI::SystemDecision* GetSystemDecisionByIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::AI::SystemDecision*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETSYSTEMDECISIONBYINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void OnGainedAuthority()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_ONGAINEDAUTHORITY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* GetGoalList(::System::UInt64 BCFA5FF307C9B842)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETGOALLIST_OFFSET))(this, BCFA5FF307C9B842);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* GetNpcInSpecificSystemDecision(::System::Int32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GETNPCINSPECIFICSYSTEMDECISION_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void LoadConfigs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_LOADCONFIGS_OFFSET))(this);
		}

		::System::Void RecoverFromMemory(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RECOVERFROMMEMORY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::DecisionResult*>* get_systemDecisionResultDict()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::DecisionResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_GET_SYSTEMDECISIONRESULTDICT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_DISPOSE_OFFSET))(this);
		}

		::System::Void RecoverFromMemory_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_RECOVERFROMMEMORY_1_OFFSET))(this);
		}

		::System::Void MakeDecision()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SYSTEMDECISIONRUNNER_MAKEDECISION_OFFSET))(this);
		}
	};
}
