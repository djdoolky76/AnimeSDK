#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN;
class EKKNHBHIFLO;

#define DNMOMLMFIGN_LJBDOMJOFDO_KDPIAEBEHGP_OFFSET UNITYSDK_OFFSET(0x1AC52110)
#define DNMOMLMFIGN_LJBDOMJOFDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC52100)

inline static constexpr unsigned int DNMOMLMFIGN_LJBDOMJOFDO_TypeDefinitionIndex = 47422;

class DNMOMLMFIGN_LJBDOMJOFDO : public ::System::Object
{
public:
	::EKKNHBHIFLO* CKIBKCOOHPF; // 0x10
	::DNMOMLMFIGN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_LJBDOMJOFDO__CTOR_OFFSET))(this);
	}

	::System::Void KDPIAEBEHGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_LJBDOMJOFDO_KDPIAEBEHGP_OFFSET))(this);
	}
};
