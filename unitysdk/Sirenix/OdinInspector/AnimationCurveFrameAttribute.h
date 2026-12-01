#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/Color.h"

#define SIRENIX_ODININSPECTOR_ANIMATIONCURVEFRAMEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x187AB420)

namespace Sirenix::OdinInspector
{
	inline static constexpr unsigned int AnimationCurveFrameAttribute_TypeDefinitionIndex = 44632;

	class AnimationCurveFrameAttribute : public ::System::Attribute
	{
	public:
		::UnityEngine::Color LineColor; // 0x10
		::System::Single RangeMaxY; // 0x20
		::System::Single RangeMinX; // 0x24
		::System::Single RangeMaxX; // 0x28
		::System::Single RangeMinY; // 0x2C
		::System::Boolean isAutoRange; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIRENIX_ODININSPECTOR_ANIMATIONCURVEFRAMEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
