#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define ILHIMOIFLHF_IAHFLKKLJIN_OFFSET UNITYSDK_OFFSET(0x7DE5C0)
#define ILHIMOIFLHF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x7DE540)

inline static constexpr unsigned int ILHIMOIFLHF_TypeDefinitionIndex = 84480;

struct alignas(4) ILHIMOIFLHF
{
	::System::Single GBLHGFNHDCB; // 0x10
	::System::Single NMLDIKJOEPH; // 0x14
	::System::Single NBGGJBJJLNH; // 0x18
	::System::Single PANGGDCHLFE; // 0x1C
	::System::Single PLANFBGKMBG; // 0x20
	::UnityEngine::Vector3 OHMAAEGCMOD; // 0x24
	::UnityEngine::Vector3 EGOPCHDPDIP; // 0x30
	::System::Boolean FBCNIILFBAC; // 0x3C

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHIMOIFLHF_OCBKAGJIFII_OFFSET))(this);
	}

	::UnityEngine::Vector3 IAHFLKKLJIN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHIMOIFLHF_IAHFLKKLJIN_OFFSET))(this);
	}
};
