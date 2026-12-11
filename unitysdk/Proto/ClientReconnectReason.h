#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientReconnectReason_TypeDefinitionIndex = 29443;

	enum class ClientReconnectReason : ::System::Int32
	{
		ClientReconnnectNone = 0,
		ClientReconnnectQuitMp = 1,
	};
}
