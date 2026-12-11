#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FullScreenPassRendererFeature_Version_TypeDefinitionIndex = 48016;

enum class FullScreenPassRendererFeature_Version : ::System::Int32
{
	Uninitialised = -1,
	Initial = 0,
	AddFetchColorBufferCheckbox = 1,
	Count = 2,
	Latest = 1,
};
