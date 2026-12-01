#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/KANKABENOGA.h"

class AMCHAFOBFAD;
class MLLBIHHPFAK;

#define LMNJNIDCAPP_NFOAFHJCKNB_OFFSET UNITYSDK_OFFSET(0xA31E70)
#define LMNJNIDCAPP__CTOR_OFFSET UNITYSDK_OFFSET(0xA31DF0)

inline static constexpr unsigned int LMNJNIDCAPP_TypeDefinitionIndex = 29919;

struct alignas(8) LMNJNIDCAPP
{
	::MLLBIHHPFAK* PPLJFGBNMCF; // 0x10
	::System::UInt32 KDGLPGNACAB; // 0x18

	::System::Void _ctor(::MLLBIHHPFAK* OHENFOHCFBA, ::System::UInt32 LHMILDCGBEJ)
	{
		return ((::System::Void(*)(::PVOID, ::MLLBIHHPFAK*, ::System::UInt32))((::PBYTE)hIl2Cpp + LMNJNIDCAPP__CTOR_OFFSET))(this, OHENFOHCFBA, LHMILDCGBEJ);
	}

	::System::Boolean NFOAFHJCKNB(::AMCHAFOBFAD* NGNKHCBGBGD, ::KANKABENOGA& IPLFPALKGGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::AMCHAFOBFAD*, ::KANKABENOGA&))((::PBYTE)hIl2Cpp + LMNJNIDCAPP_NFOAFHJCKNB_OFFSET))(this, NGNKHCBGBGD, IPLFPALKGGO);
	}
};
