#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ColorSpace.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_GRADIENTUSAGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1507A080)

namespace UnityEngine
{
	inline static constexpr unsigned int GradientUsageAttribute_TypeDefinitionIndex = 52522;

	class GradientUsageAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::UnityEngine::ColorSpace colorSpace; // 0x10
		::System::Boolean hdr; // 0x14

		::System::Void _ctor(::System::Boolean BE0B3E1FFD2042D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_GRADIENTUSAGEATTRIBUTE__CTOR_OFFSET))(this, BE0B3E1FFD2042D4);
		}
	};
}
