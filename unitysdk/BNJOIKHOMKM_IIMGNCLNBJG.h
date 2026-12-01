#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCKJIGLPMOH;

#define BNJOIKHOMKM_IIMGNCLNBJG_PAFPPECDBEO_OFFSET UNITYSDK_OFFSET(0x126C1C10)
#define BNJOIKHOMKM_IIMGNCLNBJG__CTOR_OFFSET UNITYSDK_OFFSET(0x126C1B60)

inline static constexpr unsigned int BNJOIKHOMKM_IIMGNCLNBJG_TypeDefinitionIndex = 96678;

class BNJOIKHOMKM_IIMGNCLNBJG : public ::System::Object
{
public:
	::System::Int32 OBIOEIMDNAJ; // 0x10
	::System::Int32 HKAHHLKAKGP; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJOIKHOMKM_IIMGNCLNBJG__CTOR_OFFSET))(this);
	}

	::System::Void PAFPPECDBEO(::NCKJIGLPMOH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::NCKJIGLPMOH*))((::PBYTE)hIl2Cpp + BNJOIKHOMKM_IIMGNCLNBJG_PAFPPECDBEO_OFFSET))(this, OOFOCBNMLHG);
	}
};
