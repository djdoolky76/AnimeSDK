#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_SCENEPREFAB_SCENEDECORATEPREFABCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA897BF0)
#define MIHOYO_HYG_SCENEPREFAB_SCENEDECORATEPREFABCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA897D10)

namespace miHoYo::HYG::ScenePrefab
{
	inline static constexpr unsigned int SceneDecoratePrefabConfig_TypeDefinitionIndex = 3395;

	class SceneDecoratePrefabConfig : public ::System::Object
	{
	public:
		::System::UInt32 decorateId; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* defaultPrefab; // 0x18
		::System::Boolean shouldProcessNavMesh; // 0x20
		::System::Boolean loadAsync; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_SCENEDECORATEPREFABCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_SCENEDECORATEPREFABCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
