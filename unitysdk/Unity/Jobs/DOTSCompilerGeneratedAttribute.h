#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_JOBS_DOTSCOMPILERGENERATEDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B3A340)

namespace Unity::Jobs
{
	inline static constexpr unsigned int DOTSCompilerGeneratedAttribute_TypeDefinitionIndex = 59407;

	class DOTSCompilerGeneratedAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_JOBS_DOTSCOMPILERGENERATEDATTRIBUTE__CTOR_OFFSET))(this);
		}
	};
}
