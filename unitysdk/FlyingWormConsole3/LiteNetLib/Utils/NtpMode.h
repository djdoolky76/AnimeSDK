#pragma once
#include "unitysdk/unitysdk.h"

namespace FlyingWormConsole3::LiteNetLib::Utils
{
	inline static constexpr unsigned int NtpMode_TypeDefinitionIndex = 47130;

	enum class NtpMode : ::System::Int32
	{
		Client = 3,
		Server = 4,
	};
}
