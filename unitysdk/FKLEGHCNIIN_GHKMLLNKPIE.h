#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FKLEGHCNIIN_GHKMLLNKPIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x787DF0)
#define FKLEGHCNIIN_GHKMLLNKPIE_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x14062C50)
#define FKLEGHCNIIN_GHKMLLNKPIE__CTOR_OFFSET UNITYSDK_OFFSET(0x38C830)

inline static constexpr unsigned int FKLEGHCNIIN_GHKMLLNKPIE_TypeDefinitionIndex = 55861;

struct alignas(4) FKLEGHCNIIN_GHKMLLNKPIE
{
	::System::UInt32 NPEGMCOPHDD; // 0x10

	::System::Void _ctor(::System::UInt32 CGCNECKLAHH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_GHKMLLNKPIE__CTOR_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_GHKMLLNKPIE_DISPOSE_OFFSET))(this);
	}

	/*
	static ::FKLEGHCNIIN_GHKMLLNKPIE POPLGDIOJLN(::System::UInt32 CGCNECKLAHH)
	{
		return ((::FKLEGHCNIIN_GHKMLLNKPIE(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_GHKMLLNKPIE_POPLGDIOJLN_OFFSET))(CGCNECKLAHH);
	}
	*/
};
