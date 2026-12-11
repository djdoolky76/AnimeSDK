#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int B065BC42D5EF398A_RetentionStrategy_TypeDefinitionIndex = 21202;

enum class B065BC42D5EF398A_RetentionStrategy : ::System::Int32
{
	ImmediateGenerate = 0,
	DeferredGenerate = 1,
	KeepIfExist = 2,
	Delete = 3,
};
