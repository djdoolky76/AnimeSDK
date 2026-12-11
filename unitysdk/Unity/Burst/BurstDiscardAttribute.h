#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_BURSTDISCARDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1506A1A0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstDiscardAttribute_TypeDefinitionIndex = 52377;

	class BurstDiscardAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTDISCARDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
