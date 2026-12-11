#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_BURSTRUNTIME_PRESERVEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B34920)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstRuntime_PreserveAttribute_TypeDefinitionIndex = 60905;

	class BurstRuntime_PreserveAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTRUNTIME_PRESERVEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
