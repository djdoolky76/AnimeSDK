#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int UIDottedLine_PathType_TypeDefinitionIndex = 21937;

enum class UIDottedLine_PathType : ::System::Int32
{
	Line = 0,
	CatmullRom = 1,
	Circle = 2,
	Arc = 3,
};
