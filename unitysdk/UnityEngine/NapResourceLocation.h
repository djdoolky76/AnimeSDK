#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine
{
	inline static constexpr unsigned int NapResourceLocation_TypeDefinitionIndex = 7699;

	enum class NapResourceLocation : ::System::Byte
	{
		EditorOnly = 0,
		Internal = 1,
		None = 2,
		Streaming = 3,
		Medium = 4,
		External = 5,
	};
}
