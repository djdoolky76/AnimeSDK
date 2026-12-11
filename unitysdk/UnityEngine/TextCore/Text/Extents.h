#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

#define UNITYENGINE_TEXTCORE_TEXT_EXTENTS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15133330)

namespace UnityEngine::TextCore::Text
{
	inline static constexpr unsigned int Extents_TypeDefinitionIndex = 57800;

	struct alignas(4) Extents
	{
		::UnityEngine::Vector2 min; // 0x10
		::UnityEngine::Vector2 max; // 0x18

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TEXTCORE_TEXT_EXTENTS_TOSTRING_OFFSET))(this);
		}
	};
}
