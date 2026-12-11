#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SceneActivityAgreeRunningStatus_TypeDefinitionIndex = 26330;

	enum class SceneActivityAgreeRunningStatus : ::System::Int32
	{
		NoResponse = 0,
		Agree = 1,
		Disagree = 2,
	};
}
