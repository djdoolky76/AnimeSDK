#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define FKLEGHCNIIN_NKAGPHLICPF_DISPOSE_OFFSET UNITYSDK_OFFSET(0x889E70)
#define FKLEGHCNIIN_NKAGPHLICPF_POPLGDIOJLN_OFFSET UNITYSDK_OFFSET(0x1BFCCA40)
#define FKLEGHCNIIN_NKAGPHLICPF__CTOR_OFFSET UNITYSDK_OFFSET(0x889E60)

inline static constexpr unsigned int FKLEGHCNIIN_NKAGPHLICPF_TypeDefinitionIndex = 55862;

struct alignas(4) FKLEGHCNIIN_NKAGPHLICPF
{
	::System::Single MADAIBNIEDP; // 0x10
	::System::Single PLGHEDCDPFN; // 0x14
	::System::Boolean JOKAMPAPEIF; // 0x18

	::System::Void _ctor(::System::Single AJCBINDJDPI, ::System::Single GDPGPNNKICN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NKAGPHLICPF__CTOR_OFFSET))(this, AJCBINDJDPI, GDPGPNNKICN);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NKAGPHLICPF_DISPOSE_OFFSET))(this);
	}

	/*
	static ::FKLEGHCNIIN_NKAGPHLICPF POPLGDIOJLN(::System::Single FINNCNNHJBD)
	{
		return ((::FKLEGHCNIIN_NKAGPHLICPF(*)(::System::Single))((::PBYTE)hIl2Cpp + FKLEGHCNIIN_NKAGPHLICPF_POPLGDIOJLN_OFFSET))(FINNCNNHJBD);
	}
	*/
};
