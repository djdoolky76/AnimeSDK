#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_RuntimeLayoutData_TypeDefinitionIndex = 56615;

	struct alignas(8) MonoUIIrregularGrid_RuntimeLayoutData
	{
		::UnityEngine::RectTransform* Panel; // 0x10
		::System::Int32 ColNum; // 0x18
		::System::Int32 RowNum; // 0x1C
		::UnityEngine::Vector2 PanelSize; // 0x20
		::UnityEngine::Vector2 CellSize; // 0x28
		::UnityEngine::Vector2 Spacing; // 0x30
		::UnityEngine::Vector2 GridOffset; // 0x38
	};
}
