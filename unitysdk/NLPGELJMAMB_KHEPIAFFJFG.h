#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBDPPEEJHEJ;
class NLPGELJMAMB_LBPHEPJABCH;

#define NLPGELJMAMB_KHEPIAFFJFG_ALPBJNCPPAE_OFFSET UNITYSDK_OFFSET(0x20DE4860)
#define NLPGELJMAMB_KHEPIAFFJFG__CTOR_OFFSET UNITYSDK_OFFSET(0x20DE4850)

inline static constexpr unsigned int NLPGELJMAMB_KHEPIAFFJFG_TypeDefinitionIndex = 18755;

class NLPGELJMAMB_KHEPIAFFJFG : public ::System::Object
{
public:
	::NLPGELJMAMB_LBPHEPJABCH* FKJKLFMLNDC; // 0x10
	::System::Object* LMABPCEMEEM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLPGELJMAMB_KHEPIAFFJFG__CTOR_OFFSET))(this);
	}

	::System::Void ALPBJNCPPAE(::JBDPPEEJHEJ* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::JBDPPEEJHEJ*))((::PBYTE)hIl2Cpp + NLPGELJMAMB_KHEPIAFFJFG_ALPBJNCPPAE_OFFSET))(this, BCEPDKEODDN);
	}
};
