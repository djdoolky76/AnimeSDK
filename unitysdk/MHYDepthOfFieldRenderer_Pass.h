#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int MHYDepthOfFieldRenderer_Pass_TypeDefinitionIndex = 47990;

enum class MHYDepthOfFieldRenderer_Pass : ::System::Int32
{
	Setup = 0,
	SetupWithTemporalFilter = 1,
	FlattenCoc = 2,
	DilateCoc = 3,
	GatherForeground = 4,
	GatherBackground = 5,
	PostFilterForeground = 6,
	PostFilterBackground = 7,
	Recombine = 8,
};
