#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UI::Extension
{
	inline static constexpr unsigned int UILocalizationText_EInternalSetTextSource_TypeDefinitionIndex = 68355;

	enum class UILocalizationText_EInternalSetTextSource : ::System::Int32
	{
		SourceTextProperty = 0,
		SourceTextOnValueChanged = 3,
		SetEmpty = 6,
		TryRebuildAdjustedText = 8,
		DynamicChanged = 9,
		SetEditorTextOnValueChanged = 2,
		SetTextFunc = 5,
		TextSetDynamicSetByCodeOnlyEditor = 10,
		SetText = 4,
		EditorTypesetPreview = 11,
		Awake = 1,
		ProcessTextPipeline = 7,
	};
}
