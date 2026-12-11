#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/RenderElem.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderObject.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRotation.h"

class B5A4B9AC6D02D913;
namespace UnityEngine { class Material; }
namespace miHoYo::HYG::Tile { class TileObject; }

#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xACAC620)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xACAC730)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_ROTATETILECONFIGBY_OFFSET UNITYSDK_OFFSET(0xACAC750)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_TRYREPLACEMATERIAL_1_OFFSET UNITYSDK_OFFSET(0xACAC460)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_TRYREPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xACAC3A0)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xACAC6F0)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP___IFIXBASEPROXY_CLEAR_OFFSET UNITYSDK_OFFSET(0xACAC740)
#define MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP___IFIXBASEPROXY_TRYREPLACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xACAC6E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileBatchRendererGroup_TypeDefinitionIndex = 4822;

	class TileBatchRendererGroup : public ::miHoYo::HYG::Tile::TileRenderObject
	{
	public:
		::miHoYo::HYG::Tile::RenderElem renderElem; // 0xD8
		::UnityEngine::Material* packedMaterial; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP__CTOR_OFFSET))(this);
		}

		::System::Void TryReplaceMaterial(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_TRYREPLACEMATERIAL_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_CLEAR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_TryReplaceMaterial(::UnityEngine::Material* BB578268137759BE, ::UnityEngine::Material* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP___IFIXBASEPROXY_TRYREPLACEMATERIAL_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void TryReplaceMaterial_1(::UnityEngine::Material* F4191CE07968336A, ::UnityEngine::Material* F057CEE851D2D769, ::B5A4B9AC6D02D913* AA10BF718E583249)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*, ::B5A4B9AC6D02D913*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_TRYREPLACEMATERIAL_1_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769, AA10BF718E583249);
		}

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_GET_ISRESVALID_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP___IFIXBASEPROXY_CLEAR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TileObject* RotateTileConfigBy(::miHoYo::HYG::Tile::TileRotation F9AC7FD4902050F5)
		{
			return ((::miHoYo::HYG::Tile::TileObject*(*)(::PVOID, ::miHoYo::HYG::Tile::TileRotation))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILEBATCHRENDERERGROUP_ROTATETILECONFIGBY_OFFSET))(this, F9AC7FD4902050F5);
		}
	};
}
