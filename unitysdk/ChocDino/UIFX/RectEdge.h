#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define CHOCDINO_UIFX_RECTEDGE_TOVECTOR_OFFSET UNITYSDK_OFFSET(0xD81F690)
#define CHOCDINO_UIFX_RECTEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7EAF90)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectEdge_TypeDefinitionIndex = 57944;

	struct alignas(4) RectEdge
	{
		::System::Single left; // 0x10
		::System::Single right; // 0x14
		::System::Single top; // 0x18
		::System::Single bottom; // 0x1C

		::System::Void _ctor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTEDGE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 ToVector()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTEDGE_TOVECTOR_OFFSET))(this);
		}
	};
}
