#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0E6220)
#define MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSON__CTOR_OFFSET UNITYSDK_OFFSET(0xB0DFE10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_NavMeshLinkJson_TypeDefinitionIndex = 6255;

	class NavmeshManager_NavMeshLinkJson : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 start; // 0x10
		::UnityEngine::Vector3 end; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSON__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_NAVMESHLINKJSON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
