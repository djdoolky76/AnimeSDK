#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/ExteriorWallFeature.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class ExteriorWallContents; }

#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0xC6DFB90)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_GETEXTERIORWALLCONTENTS_OFFSET UNITYSDK_OFFSET(0xC6E00D0)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xC6DFDA0)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0xC6E0210)
#define MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC6DFAE0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallConfig_TypeDefinitionIndex = 13870;

	class ExteriorWallConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Tile::ExteriorWallFeature exteriorWallFeature; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::ExteriorWallContents*>* variations; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::ExteriorWallConfig* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallConfig*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}

		::miHoYo::HYG::Tile::ExteriorWallContents* GetExteriorWallContents(::System::Int32 F27BF6AC18F5833B)
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallContents*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_GETEXTERIORWALLCONTENTS_OFFSET))(this, F27BF6AC18F5833B);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLCONFIG_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}
	};
}
