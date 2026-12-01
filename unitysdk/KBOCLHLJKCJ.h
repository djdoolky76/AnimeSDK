#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBCGJGGMPGD.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define KBOCLHLJKCJ_BJEJHDEACNC_OFFSET UNITYSDK_OFFSET(0x879700)
#define KBOCLHLJKCJ_MPBBDCJGLNO_OFFSET UNITYSDK_OFFSET(0x8795B0)
#define KBOCLHLJKCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x879510)

inline static constexpr unsigned int KBOCLHLJKCJ_TypeDefinitionIndex = 58403;

struct alignas(4) KBOCLHLJKCJ
{
	::System::Boolean PFNHGPFCJCD; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OCMIJLLGMLE; // 0x14
	::UnityEngine::Vector3 JKNPHAPGNMJ; // 0x20
	::FBCGJGGMPGD ELLKIBOHGAD; // 0x2C
	::FBCGJGGMPGD LCCDFKONHCM; // 0x44
	::System::Single BAIMMNFDEJN; // 0x5C
	::System::Single PEDOOKAPGJP; // 0x60
	::System::Single BIJGGOKLJOO; // 0x64
	::System::Single GEJKBIHHIEK; // 0x68

	::System::Void _ctor(::UnityEngine::Vector3 IKAMBLCGFLL, ::UnityEngine::Vector3 GMPIKACECNC, ::FBCGJGGMPGD& KFMAGNHLONM, ::FBCGJGGMPGD& JHPBMFAAEID, ::System::Single GAKIHEKLIMK, ::System::Single MGLCFCJHCIJ, ::System::Single CNIOMPGKPLD, ::System::Single IDCKDPEJALI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::FBCGJGGMPGD&, ::FBCGJGGMPGD&, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KBOCLHLJKCJ__CTOR_OFFSET))(this, IKAMBLCGFLL, GMPIKACECNC, KFMAGNHLONM, JHPBMFAAEID, GAKIHEKLIMK, MGLCFCJHCIJ, CNIOMPGKPLD, IDCKDPEJALI);
	}

	::System::Boolean MPBBDCJGLNO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOCLHLJKCJ_MPBBDCJGLNO_OFFSET))(this);
	}

	::System::Boolean BJEJHDEACNC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOCLHLJKCJ_BJEJHDEACNC_OFFSET))(this);
	}
};
