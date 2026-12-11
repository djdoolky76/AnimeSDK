#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define AEDAE6EB0210565D_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0xAB0A760)

inline static constexpr unsigned int AEDAE6EB0210565D_TypeDefinitionIndex = 4104;

struct alignas(8) AEDAE6EB0210565D
{
	::UnityEngine::Material* F4191CE07968336A; // 0x10
	::UnityEngine::Material* F057CEE851D2D769; // 0x18

	/*
	::System::Boolean B2EA47B632761BC6(::AEDAE6EB0210565D EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::AEDAE6EB0210565D))((::PBYTE)hIl2Cpp + AEDAE6EB0210565D_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
