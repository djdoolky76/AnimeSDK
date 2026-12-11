#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NativeGallery_ImageOrientation_TypeDefinitionIndex = 61465;

enum class NativeGallery_ImageOrientation : ::System::Int32
{
	Unknown = -1,
	Normal = 0,
	Rotate90 = 1,
	Rotate180 = 2,
	Rotate270 = 3,
	FlipHorizontal = 4,
	Transpose = 5,
	FlipVertical = 6,
	Transverse = 7,
};
