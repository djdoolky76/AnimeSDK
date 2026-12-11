#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int UIMaterialPropertySetter_PropertyType_TypeDefinitionIndex = 2378;

enum class UIMaterialPropertySetter_PropertyType : ::System::Int32
{
	Float = 0,
	Integer = 1,
	Color = 2,
	Vector = 3,
	Bool = 4,
	Keyword = 5,
};
