#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define TMPRO_TMP_TEXTUTILITIES_LINESEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x14F32C60)

namespace TMPro
{
	inline static constexpr unsigned int TMP_TextUtilities_LineSegment_TypeDefinitionIndex = 55616;

	struct alignas(4) TMP_TextUtilities_LineSegment
	{
		::UnityEngine::Vector3 Point1; // 0x10
		::UnityEngine::Vector3 Point2; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + TMPRO_TMP_TEXTUTILITIES_LINESEGMENT__CTOR_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815);
		}
	};
}
