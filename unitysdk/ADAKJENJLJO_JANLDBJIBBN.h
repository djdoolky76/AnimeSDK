#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADAKJENJLJO;

#define ADAKJENJLJO_JANLDBJIBBN_MOIDFINCHEP_OFFSET UNITYSDK_OFFSET(0x179A9320)
#define ADAKJENJLJO_JANLDBJIBBN__CTOR_OFFSET UNITYSDK_OFFSET(0x179A9310)

inline static constexpr unsigned int ADAKJENJLJO_JANLDBJIBBN_TypeDefinitionIndex = 64597;

class ADAKJENJLJO_JANLDBJIBBN : public ::System::Object
{
public:
	::ADAKJENJLJO* FNBOEMNMCMG; // 0x10
	::System::Boolean PDIOAFPMLJA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADAKJENJLJO_JANLDBJIBBN__CTOR_OFFSET))(this);
	}

	::System::Int32 MOIDFINCHEP(::System::Int32 KMNMBHBFMAD, ::System::Int32 EHFMEBFEKIL)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ADAKJENJLJO_JANLDBJIBBN_MOIDFINCHEP_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
	}
};
