#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJGEEGPFAC;
namespace NPCCrowd::Ability { class NPCAbility; }

#define NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_FRUSTUMDISTANCEVISIBILITYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x10811610)

namespace NPCCrowd::Lod
{
	inline static constexpr unsigned int NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState_TypeDefinitionIndex = 56573;

	class NPCCrowdVisibleSubSystem_FrustumDistanceVisibilityState : public ::System::Object
	{
	public:
		::NPCCrowd::Ability::NPCAbility* ability; // 0x10
		::FCJGEEGPFAC* npc; // 0x18
		::System::Int32 frustumHandler; // 0x20
		::System::Int32 distanceHandler; // 0x24
		::System::Boolean inCircle; // 0x28
		::System::Boolean inFrustum; // 0x29

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_LOD_NPCCROWDVISIBLESUBSYSTEM_FRUSTUMDISTANCEVISIBILITYSTATE__CTOR_OFFSET))(this);
		}
	};
}
