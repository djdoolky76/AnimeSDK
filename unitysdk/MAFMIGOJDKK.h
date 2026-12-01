#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MAFMIGOJDKK_ACKJIAKPOOI_OFFSET UNITYSDK_OFFSET(0x13F6AAB0)
#define MAFMIGOJDKK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x784520)
#define MAFMIGOJDKK__CTOR_OFFSET UNITYSDK_OFFSET(0x7844F0)

inline static constexpr unsigned int MAFMIGOJDKK_TypeDefinitionIndex = 64009;

struct alignas(4) MAFMIGOJDKK
{
	::System::Single IAFGOGDKKED; // 0x10
	::System::Single NDLMCKBJKGD; // 0x14
	::System::Boolean OBLODBOJNNF; // 0x18

	::System::Void _ctor(::System::Single EMEFJDNAMFC, ::System::Single PDOHMDDLEKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MAFMIGOJDKK__CTOR_OFFSET))(this, EMEFJDNAMFC, PDOHMDDLEKC);
	}

	::System::Void _ctor_1(::System::Boolean DLGNBMGNDKK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAFMIGOJDKK__CTOR_1_OFFSET))(this, DLGNBMGNDKK);
	}

	/*
	static ::MAFMIGOJDKK ACKJIAKPOOI()
	{
		return ((::MAFMIGOJDKK(*)())((::PBYTE)hIl2Cpp + MAFMIGOJDKK_ACKJIAKPOOI_OFFSET))();
	}
	*/
};
