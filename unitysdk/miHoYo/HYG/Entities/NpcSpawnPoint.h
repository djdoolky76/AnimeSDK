#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC62A020)
#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC62A010)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcSpawnPoint_TypeDefinitionIndex = 13541;

	class NpcSpawnPoint : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::UnityEngine::Vector3 pos; // 0x14
		::UnityEngine::Vector3 rot; // 0x20
		::System::Boolean conditional; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
