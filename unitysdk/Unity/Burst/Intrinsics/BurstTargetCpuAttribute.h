#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace Unity::Burst::Intrinsics
{
	inline static constexpr unsigned int BurstTargetCpuAttribute_TypeDefinitionIndex = 60887;

	class BurstTargetCpuAttribute : public ::System::Attribute
	{
	public:
	};
}
