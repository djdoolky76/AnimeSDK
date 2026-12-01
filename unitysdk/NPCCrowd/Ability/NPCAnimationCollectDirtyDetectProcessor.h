#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"

namespace NPCCrowd::Ability { class NPCAbilityRuntimeData; }

#define NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1524C600)
#define NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR_PREPAREDISPATCH_OFFSET UNITYSDK_OFFSET(0x1524C540)
#define NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1524C890)

namespace NPCCrowd::Ability
{
	inline static constexpr unsigned int NPCAnimationCollectDirtyDetectProcessor_TypeDefinitionIndex = 44224;

	class NPCAnimationCollectDirtyDetectProcessor : public ::System::Object
	{
	public:
		::System::Object* _animationWriter; // 0x10
		::System::Byte _padding0[0x10];
		::System::Object* _transformWriter; // 0x28
		::System::Byte _padding1[0x10];
		::System::Boolean _dispatchPrepared; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR__CTOR_OFFSET))(this);
		}

		::System::Void PrepareDispatch()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR_PREPAREDISPATCH_OFFSET))(this);
		}

		::Unity::Jobs::JobHandle Execute(::NPCCrowd::Ability::NPCAbilityRuntimeData* runtime, ::System::Single deltaTime, ::Unity::Jobs::JobHandle dependsOn)
		{
			return ((::Unity::Jobs::JobHandle(*)(::PVOID, ::NPCCrowd::Ability::NPCAbilityRuntimeData*, ::System::Single, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + NPCCROWD_ABILITY_NPCANIMATIONCOLLECTDIRTYDETECTPROCESSOR_EXECUTE_OFFSET))(this, runtime, deltaTime, dependsOn);
		}
	};
}
