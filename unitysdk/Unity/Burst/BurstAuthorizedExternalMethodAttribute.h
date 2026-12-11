#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_BURSTAUTHORIZEDEXTERNALMETHODATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x1505BCD0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstAuthorizedExternalMethodAttribute_TypeDefinitionIndex = 52267;

	class BurstAuthorizedExternalMethodAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTAUTHORIZEDEXTERNALMETHODATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
