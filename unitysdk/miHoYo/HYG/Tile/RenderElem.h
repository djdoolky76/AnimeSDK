#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }

#define MIHOYO_HYG_TILE_RENDERELEM_CLEAR_OFFSET UNITYSDK_OFFSET(0xA7158D0)
#define MIHOYO_HYG_TILE_RENDERELEM_GET_ISRESVALID_OFFSET UNITYSDK_OFFSET(0xA715810)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int RenderElem_TypeDefinitionIndex = 25852;

	struct alignas(8) RenderElem
	{
		::UnityEngine::Mesh* mesh; // 0x10
		::UnityEngine::Material* material; // 0x18

		::System::Boolean get_isResValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERELEM_GET_ISRESVALID_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_RENDERELEM_CLEAR_OFFSET))(this);
		}
	};
}
