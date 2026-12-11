#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NativeGallery_Permission_TypeDefinitionIndex = 61463;

enum class NativeGallery_Permission : ::System::Int32
{
	Denied = 0,
	Granted = 1,
	ShouldAsk = 2,
};
