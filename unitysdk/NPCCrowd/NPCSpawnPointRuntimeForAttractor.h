#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/NPCSpawnPointRuntime.h"
#include "unitysdk/NPCCrowd/NPCPathGraphManager_PopulationLimitCheckData.h"

class FCJGEEGPFAC;
namespace NPCCrowd::AI { class AttractorRuntime; }
namespace NPCCrowd::AI { class AttractorSlotRuntime; }
namespace NPCCrowd::AI { class SpawnConfigForAttractor; }
namespace NPCCrowd::AI { class SpawnPointGroup; }

#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_PATHCOUNTVALID_OFFSET UNITYSDK_OFFSET(0xC942400)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SETATTRACTORENABLE_OFFSET UNITYSDK_OFFSET(0xC9424A0)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SETATTRACTORVALID_OFFSET UNITYSDK_OFFSET(0xC942450)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SPAWNINFOVALID_OFFSET UNITYSDK_OFFSET(0xC942300)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SPAWNNPC_OFFSET UNITYSDK_OFFSET(0xC9424F0)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xC942010)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_PATHCOUNTVALID_OFFSET UNITYSDK_OFFSET(0xC942780)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_SPAWNINFOVALID_OFFSET UNITYSDK_OFFSET(0xC942790)
#define NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_SPAWNNPC_OFFSET UNITYSDK_OFFSET(0xC9427A0)

namespace NPCCrowd
{
	inline static constexpr unsigned int NPCSpawnPointRuntimeForAttractor_TypeDefinitionIndex = 85037;

	class NPCSpawnPointRuntimeForAttractor : public ::NPCCrowd::NPCSpawnPointRuntime
	{
	public:
		::NPCCrowd::AI::AttractorRuntime* attractorRuntime; // 0xC0
		::NPCCrowd::AI::AttractorSlotRuntime* slotRuntime; // 0xC8
		::System::Boolean infoValid; // 0xD0
		::System::Boolean attractorValid; // 0xD1
		::System::Boolean attractorEnable; // 0xD2
		::System::Byte _padding0[0x1];
		::System::Int32 attractorHandler; // 0xD4

		::System::Void _ctor(::NPCCrowd::AI::SpawnConfigForAttractor* config, ::NPCCrowd::AI::SpawnPointGroup* groupConfig)
		{
			return ((::System::Void(*)(::PVOID, ::NPCCrowd::AI::SpawnConfigForAttractor*, ::NPCCrowd::AI::SpawnPointGroup*))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR__CTOR_OFFSET))(this, config, groupConfig);
		}

		::System::Boolean SpawnInfoValid(::System::Boolean useSpawnPointJobLockFreeRead, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData& populationLimitData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SPAWNINFOVALID_OFFSET))(this, useSpawnPointJobLockFreeRead, populationLimitData);
		}

		::System::Boolean PathCountValid(::System::Boolean useSpawnPointJobLockFreeRead, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData& populationLimitData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_PATHCOUNTVALID_OFFSET))(this, useSpawnPointJobLockFreeRead, populationLimitData);
		}

		::System::Void SetAttractorValid(::System::Boolean valid)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SETATTRACTORVALID_OFFSET))(this, valid);
		}

		::System::Void SetAttractorEnable(::System::Boolean valid)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SETATTRACTORENABLE_OFFSET))(this, valid);
		}

		::System::Boolean SpawnNPC(::FCJGEEGPFAC*& npcComp)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR_SPAWNNPC_OFFSET))(this, npcComp);
		}

		::System::Boolean __base_PathCountValid(::System::Boolean P0, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_PATHCOUNTVALID_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_SpawnInfoValid(::System::Boolean P0, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData& P1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::NPCCrowd::NPCPathGraphManager_PopulationLimitCheckData&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_SPAWNINFOVALID_OFFSET))(this, P0, P1);
		}

		::System::Boolean __base_SpawnNPC(::FCJGEEGPFAC*& P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::FCJGEEGPFAC*&))((::PBYTE)hIl2Cpp + NPCCROWD_NPCSPAWNPOINTRUNTIMEFORATTRACTOR___BASE_SPAWNNPC_OFFSET))(this, P0);
		}
	};
}
