#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GIBKGAGONEI_BPAHKIINBBN_KLOIOCDONJE_OFFSET UNITYSDK_OFFSET(0x8741B0)

inline static constexpr unsigned int GIBKGAGONEI_BPAHKIINBBN_TypeDefinitionIndex = 77949;

struct alignas(4) GIBKGAGONEI_BPAHKIINBBN
{
	::UnityEngine::Vector3 FINLGEPEAEF; // 0x10
	::UnityEngine::Vector3 AMJFNDEBLMA; // 0x1C
	::System::Single HJJFNIJOBKB; // 0x28

	::System::Boolean KLOIOCDONJE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIBKGAGONEI_BPAHKIINBBN_KLOIOCDONJE_OFFSET))(this);
	}
};
