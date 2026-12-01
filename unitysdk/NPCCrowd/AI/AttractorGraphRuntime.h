#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphCommandType.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NPCCrowd/AI/AttractorGraphCommand.h"

class AFCJAHIPIEJ;
class HPJCANIBFLH;
class KNIMJBJMJID;
namespace NPCCrowd::AI { class AttractorSlotRuntime; }

#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_CANCEL_OFFSET UNITYSDK_OFFSET(0x11F4E3B0)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_COMPLETE_OFFSET UNITYSDK_OFFSET(0x11F4E440)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11F4EFE0)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x11F4E2B0)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_EXECUTE_OFFSET UNITYSDK_OFFSET(0x11F4E620)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_MATCHES_OFFSET UNITYSDK_OFFSET(0x11F4EBC0)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_ONGRAPHEXIT_OFFSET UNITYSDK_OFFSET(0x11F4EEF0)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_READY_OFFSET UNITYSDK_OFFSET(0x11F4E060)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_STARTINTERACTION_OFFSET UNITYSDK_OFFSET(0x11F4E830)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_START_OFFSET UNITYSDK_OFFSET(0x11F4E210)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_STOPINTERACTION_OFFSET UNITYSDK_OFFSET(0x11F4EC50)
#define NPCCROWD_AI_ATTRACTORGRAPHRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x11F4DF60)

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorGraphRuntime_TypeDefinitionIndex = 79889;

	class AttractorGraphRuntime : public ::System::Object
	{
	public:
		::AFCJAHIPIEJ* _graph; // 0x10
		::Foundation::ViewObject::ViewObjectHandle _viewObject; // 0x18
		::Il2CppArray<::MoleMole::EntityHandle>* _entities; // 0x28
		::System::Boolean _disposed; // 0x30
		::System::Boolean _ready; // 0x31
		::System::Byte _padding0[0x2];
		::System::Int32 _attractorHandler; // 0x34

		::System::Void _ctor(::System::Int32 attractorHandler, ::HPJCANIBFLH* host)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::HPJCANIBFLH*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME__CTOR_OFFSET))(this, attractorHandler, host);
		}

		::System::Void Start(::NPCCrowd::AI::AttractorSlotRuntime* slot)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_START_OFFSET))(this, slot);
		}

		::System::Void Cancel(::NPCCrowd::AI::AttractorSlotRuntime* slot)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorSlotRuntime*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_CANCEL_OFFSET))(this, slot);
		}

		::System::Void Complete(::System::Int32 slotID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_COMPLETE_OFFSET))(this, slotID);
		}

		::System::Void Enqueue(::NPCCrowd::AI::AttractorGraphCommandType type, ::System::Int32 slotIndex, ::System::UInt32 entityID, ::NPCCrowd::AI::AttractorGraphState result)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorGraphCommandType, ::System::Int32, ::System::UInt32, ::NPCCrowd::AI::AttractorGraphState))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_ENQUEUE_OFFSET))(this, type, slotIndex, entityID, result);
		}

		::System::Void Ready()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_READY_OFFSET))(this);
		}

		::System::Void Execute(::NPCCrowd::AI::AttractorGraphCommand command)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorGraphCommand))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_EXECUTE_OFFSET))(this, command);
		}

		::System::Boolean Matches(::NPCCrowd::AI::AttractorGraphCommand command)
		{
			return ((::System::Boolean(*)(::PVOID, ::NPCCrowd::AI::AttractorGraphCommand))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_MATCHES_OFFSET))(this, command);
		}

		::System::Void StartInteraction(::NPCCrowd::AI::AttractorGraphCommand command)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::AttractorGraphCommand))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_STARTINTERACTION_OFFSET))(this, command);
		}

		::System::Void StopInteraction(::System::Int32 slotIndex, ::NPCCrowd::AI::AttractorGraphState result)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NPCCrowd::AI::AttractorGraphState))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_STOPINTERACTION_OFFSET))(this, slotIndex, result);
		}

		::System::Void OnGraphExit(::KNIMJBJMJID* graph)
		{
			return ((::System::Void(*)(::PVOID, ::KNIMJBJMJID*))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_ONGRAPHEXIT_OFFSET))(this, graph);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AI_ATTRACTORGRAPHRUNTIME_DISPOSE_OFFSET))(this);
		}
	};
}
