#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Net
{
	inline static constexpr unsigned int WebConnectionTunnel_NtlmAuthState_TypeDefinitionIndex = 49668;

	enum class WebConnectionTunnel_NtlmAuthState : ::System::Int32
	{
		None = 0,
		Challenge = 1,
		Response = 2,
	};
}
