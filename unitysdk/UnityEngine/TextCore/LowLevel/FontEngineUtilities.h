#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINEUTILITIES_MAXVALUE_OFFSET UNITYSDK_OFFSET(0x150E4790)

namespace UnityEngine::TextCore::LowLevel
{
	inline static constexpr unsigned int FontEngineUtilities_TypeDefinitionIndex = 61043;

	struct alignas(4) FontEngineUtilities
	{
		static ::System::Int32 MaxValue(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::System::Int32 A9CF98C4ADA39894)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_LOWLEVEL_FONTENGINEUTILITIES_MAXVALUE_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}
	};
}
