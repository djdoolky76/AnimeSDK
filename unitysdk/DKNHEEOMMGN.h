#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FOEFEGHFIPD;

#define DKNHEEOMMGN_KMFGEGFHKDH_OFFSET UNITYSDK_OFFSET(0x13B00F70)
#define DKNHEEOMMGN__CTOR_OFFSET UNITYSDK_OFFSET(0x77D180)

inline static constexpr unsigned int DKNHEEOMMGN_TypeDefinitionIndex = 40427;

struct alignas(4) DKNHEEOMMGN
{
	::UnityEngine::Vector3 ODKEJEMDEPJ; // 0x10
	::UnityEngine::Quaternion HCJCBFDJLDL; // 0x1C
	::UnityEngine::Vector3 FHJJKNIEAJD; // 0x2C
	::System::Single HBDCGCBNMFE; // 0x38

	::System::Void _ctor(::UnityEngine::Vector3 LKLINGJLCMB, ::UnityEngine::Quaternion PBAFMGIFJGE, ::UnityEngine::Vector3 HGPMHHLBDIO, ::System::Single KONJDDKLBMA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + DKNHEEOMMGN__CTOR_OFFSET))(this, LKLINGJLCMB, PBAFMGIFJGE, HGPMHHLBDIO, KONJDDKLBMA);
	}

	/*
	static ::System::Boolean KMFGEGFHKDH(::FOEFEGHFIPD* NFNNCBBLNNI, ::FOEFEGHFIPD* KDGLIEKCDJB, ::System::Single KONJDDKLBMA, ::DKNHEEOMMGN& OAEEMEGONBE)
	{
		return ((::System::Boolean(*)(::FOEFEGHFIPD*, ::FOEFEGHFIPD*, ::System::Single, ::DKNHEEOMMGN&))((::PBYTE)hIl2Cpp + DKNHEEOMMGN_KMFGEGFHKDH_OFFSET))(NFNNCBBLNNI, KDGLIEKCDJB, KONJDDKLBMA, OAEEMEGONBE);
	}
	*/
};
