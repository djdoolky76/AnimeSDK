#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_TILEDEBUGVISUALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD262F70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TileDebugVisualizer_TypeDefinitionIndex = 17760;

	class TileDebugVisualizer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean enableVisualization; // 0x20
		::System::Boolean drawOnlyWhenSelected; // 0x21
		::System::Byte _padding0[0x2];
		::System::Int32 visualizeRange; // 0x24
		::System::Boolean showCoordinate; // 0x28
		::System::Boolean showMapCellType; // 0x29
		::System::Boolean showIsHole; // 0x2A
		::System::Boolean showBorder; // 0x2B
		::System::Boolean showTileSetIndex; // 0x2C
		::System::Boolean showCornerInfo; // 0x2D
		::System::Byte _padding1[0x2];
		::UnityEngine::Color borderColor; // 0x30
		::UnityEngine::Color holeColor; // 0x40
		::UnityEngine::Color landColor; // 0x50
		::UnityEngine::Color waterColor; // 0x60
		::UnityEngine::Color textColor; // 0x70
		::UnityEngine::Color cornerTextColor; // 0x80
		::System::Int32 fontSize; // 0x90
		::System::Int32 cornerFontSize; // 0x94
		::UnityEngine::Vector3 textOffset; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILEDEBUGVISUALIZER__CTOR_OFFSET))(this);
		}
	};
}
