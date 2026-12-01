#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define HCHKAOHDIDC__CTOR_OFFSET UNITYSDK_OFFSET(0x7EAC70)

inline static constexpr unsigned int HCHKAOHDIDC_TypeDefinitionIndex = 81056;

struct alignas(4) HCHKAOHDIDC
{
	::UnityEngine::Vector3 JKNPHAPGNMJ; // 0x10
	::System::Single BAIMMNFDEJN; // 0x1C
	::System::Single PEDOOKAPGJP; // 0x20

	::System::Void _ctor(::UnityEngine::Vector3 GMPIKACECNC, ::System::Single GAKIHEKLIMK, ::System::Single MGLCFCJHCIJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HCHKAOHDIDC__CTOR_OFFSET))(this, GMPIKACECNC, GAKIHEKLIMK, MGLCFCJHCIJ);
	}
};
