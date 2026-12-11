#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define CHOCDINO_UIFX_RECTCORNERS_ISZERO_OFFSET UNITYSDK_OFFSET(0xD7E5E70)
#define CHOCDINO_UIFX_RECTCORNERS_TOVECTOR_OFFSET UNITYSDK_OFFSET(0xD7E5E40)
#define CHOCDINO_UIFX_RECTCORNERS__CTOR_OFFSET UNITYSDK_OFFSET(0xD7E5E50)

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int RectCorners_TypeDefinitionIndex = 57824;

	struct alignas(4) RectCorners
	{
		::System::Single topLeft; // 0x10
		::System::Single topRight; // 0x14
		::System::Single bottomLeft; // 0x18
		::System::Single bottomRight; // 0x1C

		::System::Void _ctor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTCORNERS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector4 ToVector()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTCORNERS_TOVECTOR_OFFSET))(this);
		}

		::System::Boolean IsZero()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHOCDINO_UIFX_RECTCORNERS_ISZERO_OFFSET))(this);
		}
	};
}
