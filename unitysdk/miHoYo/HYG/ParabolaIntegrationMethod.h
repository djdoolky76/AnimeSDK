#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ParabolaIntegrationMethod_TypeDefinitionIndex = 6145;

	enum class ParabolaIntegrationMethod : ::System::Byte
	{
		Analytical = 0,
		ForwardEuler = 1,
		SemiImplicitEuler = 2,
	};
}
