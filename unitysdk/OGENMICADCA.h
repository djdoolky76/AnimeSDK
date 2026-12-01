#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OGENMICADCA_DAKKNNKFELP_OFFSET UNITYSDK_OFFSET(0x7E4270)
#define OGENMICADCA_DGDBIODGKED_OFFSET UNITYSDK_OFFSET(0x158FB850)
#define OGENMICADCA_NNCPEJNDHML_OFFSET UNITYSDK_OFFSET(0x158FB8F0)
#define OGENMICADCA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E4260)

inline static constexpr unsigned int OGENMICADCA_TypeDefinitionIndex = 59478;

struct alignas(4) OGENMICADCA
{
	::System::Boolean PCDJOJFNCNK; // 0x10
	::System::Boolean MNLBALLNCOO; // 0x11
	::System::Boolean HJGAGNDJCHG; // 0x12
	::System::Byte _padding0[0x1];
	::System::Int32 KPHIGCGNNDM; // 0x14

	::System::Void _ctor(::System::Int32 PKLLJJCNPHE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OGENMICADCA__CTOR_OFFSET))(this, PKLLJJCNPHE);
	}

	/*
	static ::OGENMICADCA DGDBIODGKED()
	{
		return ((::OGENMICADCA(*)())((::PBYTE)hIl2Cpp + OGENMICADCA_DGDBIODGKED_OFFSET))();
	}
	*/

	::System::Boolean DAKKNNKFELP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OGENMICADCA_DAKKNNKFELP_OFFSET))(this);
	}

	/*
	static ::OGENMICADCA NNCPEJNDHML()
	{
		return ((::OGENMICADCA(*)())((::PBYTE)hIl2Cpp + OGENMICADCA_NNCPEJNDHML_OFFSET))();
	}
	*/
};
