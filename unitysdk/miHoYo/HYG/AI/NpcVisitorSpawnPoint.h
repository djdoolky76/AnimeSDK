#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_AI_NPCVISITORSPAWNPOINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC543570)
#define MIHOYO_HYG_AI_NPCVISITORSPAWNPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC543680)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitorSpawnPoint_TypeDefinitionIndex = 1429;

	class NpcVisitorSpawnPoint : public ::System::Object
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* position; // 0x10
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* rotation; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSPAWNPOINT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORSPAWNPOINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
