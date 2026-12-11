#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define E7993DAB55189F22_B2EA47B632761BC6_OFFSET UNITYSDK_OFFSET(0xC4CCD10)

inline static constexpr unsigned int E7993DAB55189F22_TypeDefinitionIndex = 13138;

struct alignas(8) E7993DAB55189F22
{
	::UnityEngine::Material* F4191CE07968336A; // 0x10
	::UnityEngine::Material* F057CEE851D2D769; // 0x18

	/*
	::System::Boolean B2EA47B632761BC6(::E7993DAB55189F22 EA7DFFDE8620248D)
	{
		return ((::System::Boolean(*)(::PVOID, ::E7993DAB55189F22))((::PBYTE)hIl2Cpp + E7993DAB55189F22_B2EA47B632761BC6_OFFSET))(this, EA7DFFDE8620248D);
	}
	*/
};
