#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_TIMELINE_FRAMERATEFIELDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14FE0940)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int FrameRateFieldAttribute_TypeDefinitionIndex = 59143;

	class FrameRateFieldAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_FRAMERATEFIELDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
