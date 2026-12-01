#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ObjectPlayType_TypeDefinitionIndex = 82027;

enum class ObjectPlayType : ::System::Int32
{
	None = 0,
	Effect = 3,
	Video = 2,
	FrameTexture = 1,
	Light = 4,
};
