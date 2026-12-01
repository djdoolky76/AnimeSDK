#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LCBFNAHJGLJ.h"
#include "unitysdk/System/ValueType.h"

class JDLDOGGECLP;

#define HANKNLPPFCP__CTOR_OFFSET UNITYSDK_OFFSET(0x404ED0)

inline static constexpr unsigned int HANKNLPPFCP_TypeDefinitionIndex = 49477;

struct alignas(8) HANKNLPPFCP
{
	::LCBFNAHJGLJ PPGGLNFJAGE; // 0x10
	::System::Byte _padding0[0x4];
	::JDLDOGGECLP* MFADOBGJGKI; // 0x18

	::System::Void _ctor(::LCBFNAHJGLJ CECNJEKFMKH, ::JDLDOGGECLP* OCOEAJFLLJC)
	{
		return ((::System::Void(*)(::PVOID, ::LCBFNAHJGLJ, ::JDLDOGGECLP*))((::PBYTE)hIl2Cpp + HANKNLPPFCP__CTOR_OFFSET))(this, CECNJEKFMKH, OCOEAJFLLJC);
	}
};
