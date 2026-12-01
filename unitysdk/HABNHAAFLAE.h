#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FOEFEGHFIPD;

#define HABNHAAFLAE_KMFGEGFHKDH_OFFSET UNITYSDK_OFFSET(0x1460B3F0)
#define HABNHAAFLAE__CTOR_OFFSET UNITYSDK_OFFSET(0x7ACC90)

inline static constexpr unsigned int HABNHAAFLAE_TypeDefinitionIndex = 77163;

struct alignas(4) HABNHAAFLAE
{
	::UnityEngine::Vector3 HPADEACNELF; // 0x10
	::System::Single BEPJCNFDHJB; // 0x1C
	::UnityEngine::Vector3 OPHLFFIFPDA; // 0x20
	::System::Single BJEALPPIIAN; // 0x2C

	::System::Void _ctor(::UnityEngine::Vector3 MFFMMIPKAPP, ::System::Single LGCMOECCOLC, ::UnityEngine::Vector3 FDKDJGFFMHH, ::System::Single JMEPLDHHKOC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HABNHAAFLAE__CTOR_OFFSET))(this, MFFMMIPKAPP, LGCMOECCOLC, FDKDJGFFMHH, JMEPLDHHKOC);
	}

	/*
	static ::System::Boolean KMFGEGFHKDH(::FOEFEGHFIPD* NFNNCBBLNNI, ::FOEFEGHFIPD* KDGLIEKCDJB, ::HABNHAAFLAE& OAEEMEGONBE)
	{
		return ((::System::Boolean(*)(::FOEFEGHFIPD*, ::FOEFEGHFIPD*, ::HABNHAAFLAE&))((::PBYTE)hIl2Cpp + HABNHAAFLAE_KMFGEGFHKDH_OFFSET))(NFNNCBBLNNI, KDGLIEKCDJB, OAEEMEGONBE);
	}
	*/
};
