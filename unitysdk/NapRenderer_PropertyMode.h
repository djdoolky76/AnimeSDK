#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NapRenderer_PropertyMode_TypeDefinitionIndex = 28079;

enum class NapRenderer_PropertyMode : ::System::Int32
{
	PerRendererMpb = 2,
	PerMaterialMpb = 1,
	Material = 0,
};
