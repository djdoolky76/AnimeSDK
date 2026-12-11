#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_PROFILING_IGNOREDBYDEEPPROFILERATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15031FA0)

namespace Unity::Profiling
{
	inline static constexpr unsigned int IgnoredByDeepProfilerAttribute_TypeDefinitionIndex = 52020;

	class IgnoredByDeepProfilerAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_PROFILING_IGNOREDBYDEEPPROFILERATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
