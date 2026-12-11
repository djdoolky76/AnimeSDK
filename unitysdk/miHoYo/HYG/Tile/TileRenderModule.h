#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tile/RenderModule.h"
#include "unitysdk/miHoYo/HYG/Tile/TileRenderModule_Handle.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace miHoYo::HYG::Tile { class TGridCtrl; }

#define MIHOYO_HYG_TILE_TILERENDERMODULE_CHECKIFVALID_1_OFFSET UNITYSDK_OFFSET(0xADD5E60)
#define MIHOYO_HYG_TILE_TILERENDERMODULE_CHECKIFVALID_OFFSET UNITYSDK_OFFSET(0xADD5CD0)
#define MIHOYO_HYG_TILE_TILERENDERMODULE_NEXTAVAILABLEHANDLE_OFFSET UNITYSDK_OFFSET(0xADD5DC0)
#define MIHOYO_HYG_TILE_TILERENDERMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xADD5ED0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int TileRenderModule_TypeDefinitionIndex = 5253;

	class TileRenderModule : public ::miHoYo::HYG::Tile::RenderModule
	{
	public:
		::System::UInt32 nextHandleGuid; // 0x18

		::System::Void _ctor(::miHoYo::HYG::Tile::TGridCtrl* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Tile::TGridCtrl*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE__CTOR_OFFSET))(this, B57A48BA7F25F541);
		}

		static ::System::Boolean CheckIfValid(::UnityEngine::Mesh* F4EB4AC59F63464E, ::UnityEngine::Material* B81365029BF3C26C)
		{
			return ((::System::Boolean(*)(::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_CHECKIFVALID_OFFSET))(F4EB4AC59F63464E, B81365029BF3C26C);
		}

		::miHoYo::HYG::Tile::TileRenderModule_Handle NextAvailableHandle()
		{
			return ((::miHoYo::HYG::Tile::TileRenderModule_Handle(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_NEXTAVAILABLEHANDLE_OFFSET))(this);
		}

		static ::System::Boolean CheckIfValid_1(::UnityEngine::GameObject* ACD87A545B888497)
		{
			return ((::System::Boolean(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_TILERENDERMODULE_CHECKIFVALID_1_OFFSET))(ACD87A545B888497);
		}
	};
}
