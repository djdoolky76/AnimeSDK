#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

#define CHOCDINO_UIFX_RECTPACKER_PACKEDRECT_GETNORMALIZEDUVRECT_OFFSET UNITYSDK_OFFSET(0xD807140)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectPacker_PackedRect_TypeDefinitionIndex = 57927;

	struct alignas(4) RectPacker_PackedRect
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 width; // 0x18
		::System::Int32 height; // 0x1C

		::UnityEngine::Rect GetNormalizedUVRect(::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTPACKER_PACKEDRECT_GETNORMALIZEDUVRECT_OFFSET))(this, E1174573E787B7FB, BEB297BBCB623360);
		}
	};
}
