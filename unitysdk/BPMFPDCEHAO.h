#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDGIADDHDFP.h"
#include "unitysdk/HPIFEEEPLDN.h"

class MFMJJPPCBLI;

#define BPMFPDCEHAO__CTOR_OFFSET UNITYSDK_OFFSET(0x17AD9A90)

inline static constexpr unsigned int BPMFPDCEHAO_TypeDefinitionIndex = 11388;

class BPMFPDCEHAO : public ::EDGIADDHDFP
{
public:
	::System::Void _ctor(::HPIFEEEPLDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HPIFEEEPLDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BPMFPDCEHAO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
