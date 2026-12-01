#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHEILHKCIHP.h"
#include "unitysdk/GEELOLMLKIK.h"
#include "unitysdk/System/ValueType.h"

class ECLLAGPHAHC;

#define IPCBLAOCMDG__CTOR_OFFSET UNITYSDK_OFFSET(0xA18B00)

inline static constexpr unsigned int IPCBLAOCMDG_TypeDefinitionIndex = 29828;

struct alignas(8) IPCBLAOCMDG
{
	::ECLLAGPHAHC* PPLJFGBNMCF; // 0x10
	::System::UInt32 KDGLPGNACAB; // 0x18
	::GEELOLMLKIK OEBBCAEMNLI; // 0x1C
	::CHEILHKCIHP FAHHGMLECCC; // 0x1E

	::System::Void _ctor(::ECLLAGPHAHC* OHENFOHCFBA, ::System::UInt32 LHMILDCGBEJ, ::GEELOLMLKIK KOHODCIHOCM, ::CHEILHKCIHP NGAIGHJHEMH)
	{
		return ((::System::Void(*)(::PVOID, ::ECLLAGPHAHC*, ::System::UInt32, ::GEELOLMLKIK, ::CHEILHKCIHP))((::PBYTE)hIl2Cpp + IPCBLAOCMDG__CTOR_OFFSET))(this, OHENFOHCFBA, LHMILDCGBEJ, KOHODCIHOCM, NGAIGHJHEMH);
	}
};
