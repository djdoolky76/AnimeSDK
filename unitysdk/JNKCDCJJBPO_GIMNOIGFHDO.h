#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JNKCDCJJBPO_GIMNOIGFHDO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x845A10)

inline static constexpr unsigned int JNKCDCJJBPO_GIMNOIGFHDO_TypeDefinitionIndex = 41909;

struct alignas(4) JNKCDCJJBPO_GIMNOIGFHDO
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JNKCDCJJBPO_GIMNOIGFHDO_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
