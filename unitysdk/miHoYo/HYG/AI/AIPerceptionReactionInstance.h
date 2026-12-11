#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"

namespace Proto { class AuthorityChangeNotify; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIPerceptionReaction; }
namespace miHoYo::HYG::AI { class AIReactionData; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }
namespace miHoYo::HYG::Entities { class LCBlackboard; }
namespace miHoYo::HYG::GameplayAbilities { class GameplayAbilityPicker; }
namespace miHoYo::HYG::GameplayAbilities { class LCAvatarAbilitySystem; }

#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_APPLYPICKERPARAMS_OFFSET UNITYSDK_OFFSET(0xAA599A0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_BUILDVAR_OFFSET UNITYSDK_OFFSET(0xAA5B450)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_CLEARABILITY_OFFSET UNITYSDK_OFFSET(0xAA5AC50)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_DEFERREDGIVEABILITY_OFFSET UNITYSDK_OFFSET(0xAA596B0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xAA5AB50)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_EXECUTE_OFFSET UNITYSDK_OFFSET(0xAA5AFB0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_FINDDATABYID_OFFSET UNITYSDK_OFFSET(0xAA59B20)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GETREACTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xAA59D00)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xAA59690)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_CFG_OFFSET UNITYSDK_OFFSET(0xAA5B080)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_CONTEXT_OFFSET UNITYSDK_OFFSET(0xAA5B090)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xAA5B5A0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_INIT_OFFSET UNITYSDK_OFFSET(0xAA5B210)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONENTITYREADY_OFFSET UNITYSDK_OFFSET(0xAA5AF00)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONOTHERCOMPONENTSREADY_OFFSET UNITYSDK_OFFSET(0xAA5B170)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONRECEIVEAIPERCEPTIONRESULT_OFFSET UNITYSDK_OFFSET(0xAA5ADE0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_PROCESSONAUTHORITYCHANGE_OFFSET UNITYSDK_OFFSET(0xAA5A040)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_ABILITYSYSTEM_OFFSET UNITYSDK_OFFSET(0xAA5A030)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_CFG_OFFSET UNITYSDK_OFFSET(0xAA59B10)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0xAA5AFA0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_TRIGGERREACTIONANDPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xAA5A0E0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_TRYSELECTREACTION_OFFSET UNITYSDK_OFFSET(0xAA5A4F0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xAA596A0)
#define MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE__TRIGGERREACTIONANDPOSTPROCESS_B__30_0_OFFSET UNITYSDK_OFFSET(0xAA5B0A0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionReactionInstance_TypeDefinitionIndex = 3877;

	class AIPerceptionReactionInstance : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCBlackboard* _lcBlackboard; // 0x10
		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* _AbilitySystem_k__BackingField; // 0x18
		::miHoYo::HYG::DataSharing::ConfigVarContext* _context; // 0x20
		::miHoYo::HYG::AI::AIPerceptionReaction* _Cfg_k__BackingField; // 0x28
		::System::UInt64 _lastTriggerTime; // 0x30
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle Handle; // 0x38
		::System::Boolean _IsDisposed_k__BackingField; // 0x3C
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::Entities::Entity _owner; // 0x40
		::System::UInt64 _ownerGuid; // 0x50
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle PostHandle; // 0x58
		::System::UInt32 _blackBoardGuid; // 0x5C

		::System::Void _ctor(::miHoYo::HYG::AI::AIPerceptionReaction* A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::AIPerceptionReaction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}

		::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* get_AbilitySystem()
		{
			return ((::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_ABILITYSYSTEM_OFFSET))(this);
		}

		::System::Void DeferredGiveAbility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_DEFERREDGIVEABILITY_OFFSET))(this);
		}

		::System::Void set_Cfg(::miHoYo::HYG::AI::AIPerceptionReaction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AI::AIPerceptionReaction*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_CFG_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::AI::AIReactionData* FindDataById(::System::String* F91819856C862CCF)
		{
			return ((::miHoYo::HYG::AI::AIReactionData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_FINDDATABYID_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void set_AbilitySystem(::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_ABILITYSYSTEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ProcessOnAuthorityChange(::Proto::AuthorityChangeNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AuthorityChangeNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_PROCESSONAUTHORITYCHANGE_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void TriggerReactionAndPostProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_TRIGGERREACTIONANDPOSTPROCESS_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_DISPOSE_OFFSET))(this);
		}

		::System::Void ApplyPickerParams(::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker* BF6C2B4854F0E1A1, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityPicker*, ::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_APPLYPICKERPARAMS_OFFSET))(this, BF6C2B4854F0E1A1, E60C781D5FF2FD9B);
		}

		::System::Void OnReceiveAIPerceptionResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONRECEIVEAIPERCEPTIONRESULT_OFFSET))(this);
		}

		::System::Void OnEntityReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONENTITYREADY_OFFSET))(this);
		}

		::System::Void set_IsDisposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_SET_ISDISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Execute()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_EXECUTE_OFFSET))(this);
		}

		::miHoYo::HYG::AI::AIPerceptionReaction* get_Cfg()
		{
			return ((::miHoYo::HYG::AI::AIPerceptionReaction*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_CFG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIReactionData*>* GetReactionDataList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::AIReactionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GETREACTIONDATALIST_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* get_Context()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_CONTEXT_OFFSET))(this);
		}

		::System::Void _TriggerReactionAndPostProcess_b__30_0(::miHoYo::HYG::Entities::BehaviourTreeTask* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BehaviourTreeTask*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE__TRIGGERREACTIONANDPOSTPROCESS_B__30_0_OFFSET))(this, E97321418604C9E7);
		}

		::System::Void ClearAbility()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_CLEARABILITY_OFFSET))(this);
		}

		::System::Void OnOtherComponentsReady()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_ONOTHERCOMPONENTSREADY_OFFSET))(this);
		}

		::System::Void Init(::System::UInt64 A44B896FEB8EAF37, ::miHoYo::HYG::Entities::LCBlackboard* FEFD2F70022C69F8, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem* AB42D420E8CF5264)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::LCBlackboard*, ::miHoYo::HYG::GameplayAbilities::LCAvatarAbilitySystem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_INIT_OFFSET))(this, A44B896FEB8EAF37, FEFD2F70022C69F8, AB42D420E8CF5264);
		}

		::System::Void BuildVar(::System::UInt64 A44B896FEB8EAF37, ::System::UInt64 A915C522A50BC455)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_BUILDVAR_OFFSET))(this, A44B896FEB8EAF37, A915C522A50BC455);
		}

		::System::Boolean TrySelectReaction(::miHoYo::HYG::Entities::Entity B6760022F642D2F6, ::miHoYo::HYG::AI::AIReactionData*& AB86B43DFE29D347)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::AI::AIReactionData*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_TRYSELECTREACTION_OFFSET))(this, B6760022F642D2F6, AB86B43DFE29D347);
		}

		::System::Boolean get_IsDisposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONREACTIONINSTANCE_GET_ISDISPOSED_OFFSET))(this);
		}
	};
}
