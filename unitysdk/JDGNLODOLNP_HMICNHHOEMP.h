#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JDGNLODOLNP_HMICNHHOEMP_NHKBMFMHNOB_OFFSET UNITYSDK_OFFSET(0x861700)

inline static constexpr unsigned int JDGNLODOLNP_HMICNHHOEMP_TypeDefinitionIndex = 57184;

struct alignas(4) JDGNLODOLNP_HMICNHHOEMP
{
	::System::Single LKEEMNPEDDD; // 0x10
	::System::Single PGOHJFDIOMG; // 0x14
	::System::Single AAPMBKDGAAL; // 0x18

	::System::Boolean NHKBMFMHNOB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_HMICNHHOEMP_NHKBMFMHNOB_OFFSET))(this);
	}
};
