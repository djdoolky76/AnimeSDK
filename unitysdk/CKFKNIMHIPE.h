#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EHBLBKFGKGN.h"
#include "unitysdk/System/ValueType.h"

#define CKFKNIMHIPE_HFFMHMFHADO_OFFSET UNITYSDK_OFFSET(0x3965C0)
#define CKFKNIMHIPE_JIAMPPEEAEP_OFFSET UNITYSDK_OFFSET(0x396880)

inline static constexpr unsigned int CKFKNIMHIPE_TypeDefinitionIndex = 48357;

struct alignas(4) CKFKNIMHIPE
{
	::EHBLBKFGKGN _AOJAHJNAKJM_k__BackingField; // 0x10

	::System::Void HFFMHMFHADO(::EHBLBKFGKGN HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EHBLBKFGKGN))((::PBYTE)hIl2Cpp + CKFKNIMHIPE_HFFMHMFHADO_OFFSET))(this, HNKPIJBBEMN);
	}

	::EHBLBKFGKGN JIAMPPEEAEP()
	{
		return ((::EHBLBKFGKGN(*)(::PVOID))((::PBYTE)hIl2Cpp + CKFKNIMHIPE_JIAMPPEEAEP_OFFSET))(this);
	}
};
