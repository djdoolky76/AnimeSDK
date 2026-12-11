#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_GRIDLAYOUTGROUP_RESORT_OFFSET UNITYSDK_OFFSET(0x8741B10)
#define MIHOYO_HYG_GRIDLAYOUTGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x8741D40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GridLayoutGroup_TypeDefinitionIndex = 19174;

	class GridLayoutGroup : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 rawCount; // 0x20
		::System::Int32 columnCount; // 0x24
		::UnityEngine::Vector2 gridSize; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDLAYOUTGROUP__CTOR_OFFSET))(this);
		}

		::System::Void Resort()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GRIDLAYOUTGROUP_RESORT_OFFSET))(this);
		}
	};
}
