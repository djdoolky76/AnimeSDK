#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NAGCBOMMPKL_CBKACONHBPC_OFFSET UNITYSDK_OFFSET(0x398120)

inline static constexpr unsigned int NAGCBOMMPKL_TypeDefinitionIndex = 60136;

struct alignas(4) NAGCBOMMPKL
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Vector3 FGDJKAMJKAA; // 0x1C

	/*
	::NAGCBOMMPKL CBKACONHBPC()
	{
		return ((::NAGCBOMMPKL(*)(::PVOID))((::PBYTE)hIl2Cpp + NAGCBOMMPKL_CBKACONHBPC_OFFSET))(this);
	}
	*/
};
