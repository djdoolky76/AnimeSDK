#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CADDILKBBBK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FMPIPHAFOAF_IGOEGPHICDG;

#define FMPIPHAFOAF_BBGAIOEOPLO_COAKLLGGPDG_OFFSET UNITYSDK_OFFSET(0x1776F7D0)
#define FMPIPHAFOAF_BBGAIOEOPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x1776F7C0)

inline static constexpr unsigned int FMPIPHAFOAF_BBGAIOEOPLO_TypeDefinitionIndex = 74191;

class FMPIPHAFOAF_BBGAIOEOPLO : public ::System::Object
{
public:
	::FMPIPHAFOAF_IGOEGPHICDG* JOKIHLJDNPP; // 0x10
	::CADDILKBBBK LJGNDFNFGLK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_BBGAIOEOPLO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 COAKLLGGPDG()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_BBGAIOEOPLO_COAKLLGGPDG_OFFSET))(this);
	}
};
