#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace CriWare
{
	inline static constexpr unsigned int CriAtomExAcbLoader_LoaderConfig_TypeDefinitionIndex = 35400;

	struct alignas(4) CriAtomExAcbLoader_LoaderConfig
	{
		::System::Boolean shouldLoadAwbOnMemory; // 0x10
	};
}
