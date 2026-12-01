#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoUIIrregularGrid_PaddingData.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/TextAnchor.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class RectTransform; }

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid_LayoutData_TypeDefinitionIndex = 56611;

	struct alignas(8) MonoUIIrregularGrid_LayoutData
	{
		::UnityEngine::RectTransform* Panel; // 0x10
		::System::Int32 ColNum; // 0x18
		::System::Int32 RowNum; // 0x1C
		::UnityEngine::Vector2 CellSize; // 0x20
		::UnityEngine::Vector2 Spacing; // 0x28
		::MoleMole::MonoUIIrregularGrid_PaddingData Padding; // 0x30
		::UnityEngine::TextAnchor ChildAlignment; // 0x40
		::System::Boolean KeepSquareCells; // 0x44
	};
}
