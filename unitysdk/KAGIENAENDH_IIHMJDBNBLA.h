#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define KAGIENAENDH_IIHMJDBNBLA_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7BC4B0)

inline static constexpr unsigned int KAGIENAENDH_IIHMJDBNBLA_TypeDefinitionIndex = 71515;

struct alignas(4) KAGIENAENDH_IIHMJDBNBLA
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAGIENAENDH_IIHMJDBNBLA_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
