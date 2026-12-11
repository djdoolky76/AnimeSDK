#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_COLORUSAGEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15072BA0)
#define UNITYENGINE_COLORUSAGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15072B70)

namespace UnityEngine
{
	inline static constexpr unsigned int ColorUsageAttribute_TypeDefinitionIndex = 52440;

	class ColorUsageAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Boolean hdr; // 0x10
		::System::Boolean showAlpha; // 0x11
		::System::Byte _padding0[0x2];
		::System::Single maxExposureValue; // 0x14
		::System::Single minExposureValue; // 0x18
		::System::Single minBrightness; // 0x1C
		::System::Single maxBrightness; // 0x20

		::System::Void _ctor(::System::Boolean E02C7E16EEBF5B20, ::System::Boolean BE0B3E1FFD2042D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUSAGEATTRIBUTE__CTOR_OFFSET))(this, E02C7E16EEBF5B20, BE0B3E1FFD2042D4);
		}

		::System::Void _ctor_1(::System::Boolean E02C7E16EEBF5B20)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_COLORUSAGEATTRIBUTE__CTOR_1_OFFSET))(this, E02C7E16EEBF5B20);
		}
	};
}
