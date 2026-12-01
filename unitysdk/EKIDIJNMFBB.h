#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/OJOKHIBANFK.h"

#define EKIDIJNMFBB_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x7A5FF0)
#define EKIDIJNMFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x3965C0)

inline static constexpr unsigned int EKIDIJNMFBB_TypeDefinitionIndex = 48726;

struct alignas(4) EKIDIJNMFBB
{
	// static const ::NIEEHMCBMDB BCMKGOJNBAI = 0xFF0; // 0x0
	::UnityEngine::Vector3Int DNOFIBMEIDE; // 0x10

	::System::Void _ctor(::UnityEngine::Vector3Int IDNLMLAEKOE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + EKIDIJNMFBB__CTOR_OFFSET))(this, IDNLMLAEKOE);
	}

	::OJOKHIBANFK IEPMNKNIKKE()
	{
		return ((::OJOKHIBANFK(*)(::PVOID))((::PBYTE)hIl2Cpp + EKIDIJNMFBB_IEPMNKNIKKE_OFFSET))(this);
	}
};
