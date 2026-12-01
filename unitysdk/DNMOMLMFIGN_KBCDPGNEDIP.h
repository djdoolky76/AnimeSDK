#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DNMOMLMFIGN_BKJKFFBBIGO;
class HOHDDHKKGFP;

#define DNMOMLMFIGN_KBCDPGNEDIP_DMKICBIFHGO_OFFSET UNITYSDK_OFFSET(0x1AE94180)
#define DNMOMLMFIGN_KBCDPGNEDIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1AE94170)

inline static constexpr unsigned int DNMOMLMFIGN_KBCDPGNEDIP_TypeDefinitionIndex = 47429;

class DNMOMLMFIGN_KBCDPGNEDIP : public ::System::Object
{
public:
	::HOHDDHKKGFP* FAKOBNJCFFK; // 0x10
	::DNMOMLMFIGN_BKJKFFBBIGO* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_KBCDPGNEDIP__CTOR_OFFSET))(this);
	}

	::System::Void DMKICBIFHGO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_KBCDPGNEDIP_DMKICBIFHGO_OFFSET))(this);
	}
};
