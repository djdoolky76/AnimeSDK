#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::EditorAttr
{
	inline static constexpr unsigned int DictionaryDisplayOptions_TypeDefinitionIndex = 60019;

	enum class DictionaryDisplayOptions : ::System::Int32
	{
		OneLine = 0,
		Foldout = 1,
		CollapsedFoldout = 2,
		ExpandedFoldout = 3,
	};
}
