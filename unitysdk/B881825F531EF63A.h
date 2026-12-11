#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define B881825F531EF63A_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0x8938370)

inline static constexpr unsigned int B881825F531EF63A_TypeDefinitionIndex = 19789;

struct alignas(8) B881825F531EF63A
{
	::UnityEngine::Material* F4191CE07968336A; // 0x10
	::UnityEngine::Material* F057CEE851D2D769; // 0x18

	/*
	::System::Boolean B2EA47B632761BC6(::B881825F531EF63A EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::B881825F531EF63A))((::PBYTE)hIl2Cpp + B881825F531EF63A_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
