#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class AIReactionData; }
namespace miHoYo::HYG::Entities { class BehaviourTreeTask; }

#define MIHOYO_HYG_AI_AIREACTIONRUNNER_DISABLENPCREACTION_OFFSET UNITYSDK_OFFSET(0xBB4B1D0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBB4B9D0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_ENABLENPCREACTION_OFFSET UNITYSDK_OFFSET(0xBB4AAE0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_EXITREACTION_OFFSET UNITYSDK_OFFSET(0xBB4ABE0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_FORCEEXIT_OFFSET UNITYSDK_OFFSET(0xBB4AD40)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_ISNPCRUNNINGREACTION_OFFSET UNITYSDK_OFFSET(0xBB4AFF0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_ONNPCINITSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xBB4AE50)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_STARTREACTIONINTERNAL_OFFSET UNITYSDK_OFFSET(0xBB4B310)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER_STARTREACTION_OFFSET UNITYSDK_OFFSET(0xBB4B6D0)
#define MIHOYO_HYG_AI_AIREACTIONRUNNER__CTOR_OFFSET UNITYSDK_OFFSET(0xBB4B0D0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIReactionRunner_TypeDefinitionIndex = 10011;

	class AIReactionRunner : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _disabledReactionNpcGuids; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::AI::AIReactionData*>* _runningReactionCache; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER__CTOR_OFFSET))(this);
		}

		::System::Void EnableNpcReaction(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_ENABLENPCREACTION_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ExitReaction(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_EXITREACTION_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void OnNpcInitStateChange(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_ONNPCINITSTATECHANGE_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void DisableNpcReaction(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_DISABLENPCREACTION_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void StartReactionInternal(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::AI::AIReactionData* E51C439AD1EE0294, ::System::UInt64 BCE9F60E8A52A0C6, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* F86244C2CF969C9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::AI::AIReactionData*, ::System::UInt64, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_STARTREACTIONINTERNAL_OFFSET))(this, FACD45542242DFC4, E51C439AD1EE0294, BCE9F60E8A52A0C6, F86244C2CF969C9A);
		}

		::System::Void StartReaction(::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::AI::AIReactionData* E51C439AD1EE0294, ::System::UInt64 BCE9F60E8A52A0C6, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>* F86244C2CF969C9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::AI::AIReactionData*, ::System::UInt64, ::System::Action_1<::miHoYo::HYG::Entities::BehaviourTreeTask*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_STARTREACTION_OFFSET))(this, FACD45542242DFC4, E51C439AD1EE0294, BCE9F60E8A52A0C6, F86244C2CF969C9A);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_DISPOSE_OFFSET))(this);
		}

		::System::Boolean IsNpcRunningReaction(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_ISNPCRUNNINGREACTION_OFFSET))(this, FACD45542242DFC4);
		}

		::System::Void ForceExit(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIREACTIONRUNNER_FORCEEXIT_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
