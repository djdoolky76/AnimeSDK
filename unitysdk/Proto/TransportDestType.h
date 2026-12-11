#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TransportDestType_TypeDefinitionIndex = 27113;

	enum class TransportDestType : ::System::Int32
	{
		TransportDestEmpty = 0,
		TransportDestSinglePoint = 1,
		TransportDestRandomPoint = 2,
		TransportDestReturnEntryPoint = 3,
		TransportDestSpawnPoint = 4,
	};
}
