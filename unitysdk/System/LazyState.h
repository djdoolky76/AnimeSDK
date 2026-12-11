#pragma once
#include "unitysdk/unitysdk.h"

namespace System
{
	inline static constexpr unsigned int LazyState_TypeDefinitionIndex = 42941;

	enum class LazyState : ::System::Int32
	{
		NoneViaConstructor = 0,
		NoneViaFactory = 1,
		NoneException = 2,
		PublicationOnlyViaConstructor = 3,
		PublicationOnlyViaFactory = 4,
		PublicationOnlyWait = 5,
		PublicationOnlyException = 6,
		ExecutionAndPublicationViaConstructor = 7,
		ExecutionAndPublicationViaFactory = 8,
		ExecutionAndPublicationException = 9,
	};
}
