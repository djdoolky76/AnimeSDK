#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/StructureFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class StructureContents; }

#define MIHOYO_HYG_TILE_STRUCTURECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC579300)
#define MIHOYO_HYG_TILE_STRUCTURECONFIG_GETSTRUCTURECONTENTS_OFFSET UNITYSDK_OFFSET(0xC579510)
#define MIHOYO_HYG_TILE_STRUCTURECONFIG_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xC5797D0)
#define MIHOYO_HYG_TILE_STRUCTURECONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC579650)
#define MIHOYO_HYG_TILE_STRUCTURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC579250)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureConfig_TypeDefinitionIndex = 13229;

	class StructureConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::StructureFeature structureFeature; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::StructureContents*>* variations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIG_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::StructureContents* GetStructureContents(::System::Int32 F27BF6AC18F5833B)
		{
			return ((::miHoYo::HYG::Tile::StructureContents*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIG_GETSTRUCTURECONTENTS_OFFSET))(this, F27BF6AC18F5833B);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::miHoYo::HYG::Tile::StructureConfig* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::StructureConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURECONFIG_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
	};
}
