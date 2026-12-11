#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_BURSTSTRING_PRESERVEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B33610)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstString_PreserveAttribute_TypeDefinitionIndex = 60875;

	class BurstString_PreserveAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTSTRING_PRESERVEATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
