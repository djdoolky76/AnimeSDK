#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIHNMPLKPMC_LJALCIHBGGM.h"
#include "unitysdk/MEPCLABEJOI.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define JIHNMPLKPMC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F82C0)
#define JIHNMPLKPMC__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8290)

inline static constexpr unsigned int JIHNMPLKPMC_TypeDefinitionIndex = 63236;

struct alignas(4) JIHNMPLKPMC
{
	::JIHNMPLKPMC_LJALCIHBGGM EDLHIBBHHIK; // 0x10
	::System::Byte _padding0[0x4];
	::MEPCLABEJOI HNKPIJBBEMN; // 0x18

	::System::Void _ctor(::MEPCLABEJOI MCHEHODNJPD, ::JIHNMPLKPMC_LJALCIHBGGM MFGILDFELMP)
	{
		return ((::System::Void(*)(::PVOID, ::MEPCLABEJOI, ::JIHNMPLKPMC_LJALCIHBGGM))((::PBYTE)hIl2Cpp + JIHNMPLKPMC__CTOR_OFFSET))(this, MCHEHODNJPD, MFGILDFELMP);
	}

	::System::Void _ctor_1(::System::String* MCHEHODNJPD)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + JIHNMPLKPMC__CTOR_1_OFFSET))(this, MCHEHODNJPD);
	}
};
