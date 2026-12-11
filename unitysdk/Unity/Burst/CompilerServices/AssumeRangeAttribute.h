#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITY_BURST_COMPILERSERVICES_ASSUMERANGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14B33A40)

namespace Unity::Burst::CompilerServices
{
	inline static constexpr unsigned int AssumeRangeAttribute_TypeDefinitionIndex = 60893;

	class AssumeRangeAttribute : public ::System::Attribute
	{
	public:
		::System::Void _ctor(::System::Int64 B04B9FAB8C0083C9, ::System::Int64 BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + UNITY_BURST_COMPILERSERVICES_ASSUMERANGEATTRIBUTE__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}
	};
}
