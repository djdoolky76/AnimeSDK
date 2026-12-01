#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NOGIKFJMDMN.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define BGHACEPJENJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x786560)

inline static constexpr unsigned int BGHACEPJENJ_TypeDefinitionIndex = 90037;

struct alignas(4) BGHACEPJENJ
{
	::NOGIKFJMDMN HOGBGHHADNN; // 0x10
	::System::Single NJHDMEHCAJD; // 0x14
	::UnityEngine::Vector3 BPKFCDFFBLK; // 0x18
	::UnityEngine::Vector3 BIEIBAKAIGN; // 0x24

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHACEPJENJ_OCBKAGJIFII_OFFSET))(this);
	}
};
