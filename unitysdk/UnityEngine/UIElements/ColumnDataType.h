#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ColumnDataType_TypeDefinitionIndex = 49398;

	enum class ColumnDataType : ::System::Int32
	{
		Name = 0,
		Title = 1,
		Icon = 2,
		Visibility = 3,
		Width = 4,
		MaxWidth = 5,
		MinWidth = 6,
		Stretchable = 7,
		Sortable = 8,
		Optional = 9,
		Resizable = 10,
		HeaderTemplate = 11,
		CellTemplate = 12,
	};
}
