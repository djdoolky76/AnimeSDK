#pragma once
#include "unitysdk/unitysdk.h"

namespace CriVip
{
	inline static constexpr unsigned int NativePlayer_NativePlayerNativeMethods_RenderEventAction_TypeDefinitionIndex = 46559;

	enum class NativePlayer_NativePlayerNativeMethods_RenderEventAction : ::System::Int32
	{
		UPDATE = 0,
		INITIALIZE = 256,
		RENDER = 512,
		DESTROY = 768,
		EARLYINITIALIZE = 1024,
	};
}
