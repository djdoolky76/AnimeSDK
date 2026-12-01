#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PJPHEBDPLIC.h"

#define FCKMNIAIBFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1571E4E0)

inline static constexpr unsigned int FCKMNIAIBFF_TypeDefinitionIndex = 92117;

class FCKMNIAIBFF : public ::PJPHEBDPLIC
{
public:
	::System::Int32 MLMOPKEJKCJ; // 0x18

	::System::Void _ctor(::System::Int32 MLMOPKEJKCJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FCKMNIAIBFF__CTOR_OFFSET))(this, MLMOPKEJKCJ);
	}
};
