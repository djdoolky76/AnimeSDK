#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_SHAREDSTATIC_PRESERVEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2D200)

namespace Unity::Burst
{
	inline static constexpr unsigned int SharedStatic_PreserveAttribute_TypeDefinitionIndex = 60857;

	class SharedStatic_PreserveAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_SHAREDSTATIC_PRESERVEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
