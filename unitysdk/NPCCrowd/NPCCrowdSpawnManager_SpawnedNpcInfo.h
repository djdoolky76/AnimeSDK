#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FCJGEEGPFAC;
namespace NPCCrowd { class NPCSpawnPointRuntime; }
namespace NPCCrowd { class SpawnRangeConfig; }

#define NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNEDNPCINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15018650)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCCrowdSpawnManager_SpawnedNpcInfo_TypeDefinitionIndex = 65594;

	class NPCCrowdSpawnManager_SpawnedNpcInfo : public ::System::Object
	{
	public:
		::NPCCrowd::SpawnRangeConfig* SpawnRangeConfig; // 0x10
		::FCJGEEGPFAC* NpcComp; // 0x18
		::NPCCrowd::NPCSpawnPointRuntime* SpawnPoint; // 0x20
		::System::Single timer; // 0x28
		::System::Int32 GraphID; // 0x2C
		::System::Boolean pendingOutRangeWait; // 0x30
		::System::Boolean outRange; // 0x31
		::System::Boolean startFade; // 0x32
		::System::Byte _padding0[0x1];
		::System::Int32 pendingOutRangeNodeID; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_NPCCROWDSPAWNMANAGER_SPAWNEDNPCINFO__CTOR_OFFSET))(this);
		}
	};
}
