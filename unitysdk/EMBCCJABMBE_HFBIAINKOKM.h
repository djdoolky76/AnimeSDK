#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EMBCCJABMBE;
class NBMFDPEJCCL;
class OFIKNGFFHBL;

#define EMBCCJABMBE_HFBIAINKOKM_BLLNDAKNAFD_OFFSET UNITYSDK_OFFSET(0x156D6310)
#define EMBCCJABMBE_HFBIAINKOKM__CTOR_OFFSET UNITYSDK_OFFSET(0x156C94F0)

inline static constexpr unsigned int EMBCCJABMBE_HFBIAINKOKM_TypeDefinitionIndex = 91371;

class EMBCCJABMBE_HFBIAINKOKM : public ::System::Object
{
public:
	::OFIKNGFFHBL* GPMPDIGCOMM; // 0x10
	::EMBCCJABMBE* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HFBIAINKOKM__CTOR_OFFSET))(this);
	}

	::System::Boolean BLLNDAKNAFD(::NBMFDPEJCCL* ADJGNLJABJJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::NBMFDPEJCCL*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HFBIAINKOKM_BLLNDAKNAFD_OFFSET))(this, ADJGNLJABJJ);
	}
};
