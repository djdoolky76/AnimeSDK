#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace UnityEngine { class Material; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_WORLDRESMODIFICATION_TILECONTENTMATERIALREPLACE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F3D9A0)
#define MIHOYO_HYG_WORLDRESMODIFICATION_TILECONTENTMATERIALREPLACE__CTOR_OFFSET UNITYSDK_OFFSET(0x9F3DAB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WorldResModification_TileContentMaterialReplace_TypeDefinitionIndex = 23439;

	class WorldResModification_TileContentMaterialReplace : public ::System::Object
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::Material*>* fromMaterial; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::Material*>* toMaterial; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDRESMODIFICATION_TILECONTENTMATERIALREPLACE__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDRESMODIFICATION_TILECONTENTMATERIALREPLACE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
