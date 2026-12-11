#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define UNITY_BURST_BURSTCOMPILER_STATICTYPEREINITATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B2DCF0)

namespace Unity::Burst
{
	inline static constexpr unsigned int BurstCompiler_StaticTypeReinitAttribute_TypeDefinitionIndex = 60860;

	class BurstCompiler_StaticTypeReinitAttribute : public ::System::Attribute
	{
	public:
		::System::Type* reinitType; // 0x10

		::System::Void _ctor(::System::Type* FE34A5E5F8DB50A0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + UNITY_BURST_BURSTCOMPILER_STATICTYPEREINITATTRIBUTE__CTOR_OFFSET))(this, FE34A5E5F8DB50A0);
		}
	};
}
