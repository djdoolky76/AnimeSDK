#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class NpcSpawnPoint; }

#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0xAC134D0)
#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC133D0)
#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_TRYGETPOINT_OFFSET UNITYSDK_OFFSET(0xAC13620)
#define MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xAC13570)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcSpawnPointCfg_TypeDefinitionIndex = 4526;

	class NpcSpawnPointCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::NpcSpawnPoint*>* points; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean TryGetPoint(::System::UInt32 B7B1DD6A2D7BC6EC, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCSPAWNPOINTCFG_TRYGETPOINT_OFFSET))(this, B7B1DD6A2D7BC6EC, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}
	};
}
