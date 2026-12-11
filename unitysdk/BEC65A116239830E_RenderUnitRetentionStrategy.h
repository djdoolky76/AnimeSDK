#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int BEC65A116239830E_RenderUnitRetentionStrategy_TypeDefinitionIndex = 11024;

enum class BEC65A116239830E_RenderUnitRetentionStrategy : ::System::Int32
{
	ImmediateGenerate = 0,
	DeferredGenerate = 1,
	KeepIfExist = 2,
	Delete = 3,
};
