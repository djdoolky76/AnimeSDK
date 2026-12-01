#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/CLLNGBLDAAB.h"

#define KLLLLINCIAD_PHCKBDAHPLI_OFFSET UNITYSDK_OFFSET(0x844E60)

inline static constexpr unsigned int KLLLLINCIAD_TypeDefinitionIndex = 87875;

struct alignas(4) KLLLLINCIAD
{
	::UnityEngine::Vector3 CANDBEOIOBA; // 0x10
	::UnityEngine::Quaternion FGDJKAMJKAA; // 0x1C

	::CLLNGBLDAAB PHCKBDAHPLI()
	{
		return ((::CLLNGBLDAAB(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLLLINCIAD_PHCKBDAHPLI_OFFSET))(this);
	}
};
