#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TilePrefab; }

#define MIHOYO_HYG_TILE_CEILINGCONTENTS_CLEAR_OFFSET UNITYSDK_OFFSET(0x9D7C190)
#define MIHOYO_HYG_TILE_CEILINGCONTENTS_COPY_OFFSET UNITYSDK_OFFSET(0x9D7C480)
#define MIHOYO_HYG_TILE_CEILINGCONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET UNITYSDK_OFFSET(0x9D7BFE0)
#define MIHOYO_HYG_TILE_CEILINGCONTENTS__CTOR_OFFSET UNITYSDK_OFFSET(0x9D7C3F0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CeilingContents_TypeDefinitionIndex = 22954;

	class CeilingContents : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::TilePrefab*>* prefabs; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONTENTS__CTOR_OFFSET))(this);
		}

		::System::Void TryReplaceRuntimeMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONTENTS_TRYREPLACERUNTIMEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONTENTS_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::CeilingContents* Copy()
		{
			return ((::miHoYo::HYG::Tile::CeilingContents*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_CEILINGCONTENTS_COPY_OFFSET))(this);
		}
	};
}
