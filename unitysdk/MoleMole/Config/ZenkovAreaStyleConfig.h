#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovAreaStyleConfig_TypeDefinitionIndex = 70891;

	struct alignas(8) ZenkovAreaStyleConfig
	{
		::System::String* Name; // 0x10
		::UnityEngine::Color StartColor; // 0x18
		::UnityEngine::Color EndColor; // 0x28
		::UnityEngine::Color OutlineColor; // 0x38
		::UnityEngine::Color OutlineEndColor; // 0x48
		::System::Single OutlineWidth; // 0x58
		::System::Single HeightPaddingTop; // 0x5C
		::System::Single HeightPaddingBottom; // 0x60
	};
}
