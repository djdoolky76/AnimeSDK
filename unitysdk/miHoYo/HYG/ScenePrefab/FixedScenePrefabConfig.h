#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ScenePrefab/ScenePrefabConfig.h"
#include "unitysdk/miHoYo/HYG/ScenePrefab/ScenePrefabWrapMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0xA8A8680)
#define MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_GET_WRAPMODE_OFFSET UNITYSDK_OFFSET(0xA8A8840)
#define MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA8A8550)
#define MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA8A8810)

namespace miHoYo::HYG::ScenePrefab
{
	inline static constexpr unsigned int FixedScenePrefabConfig_TypeDefinitionIndex = 3418;

	class FixedScenePrefabConfig : public ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* prefab; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Equals(::miHoYo::HYG::ScenePrefab::ScenePrefabConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ScenePrefab::ScenePrefabConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::miHoYo::HYG::ScenePrefab::ScenePrefabWrapMode get_wrapMode()
		{
			return ((::miHoYo::HYG::ScenePrefab::ScenePrefabWrapMode(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEPREFAB_FIXEDSCENEPREFABCONFIG_GET_WRAPMODE_OFFSET))(this);
		}
	};
}
