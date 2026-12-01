#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMMOEGILKAJ;
class PILKDJCIGDL;

#define DMMOEGILKAJ_NKDPIHKCOMP_LDDENAEGGFK_OFFSET UNITYSDK_OFFSET(0x13B06180)
#define DMMOEGILKAJ_NKDPIHKCOMP_PAJOMLNCFOA_OFFSET UNITYSDK_OFFSET(0x13B061E0)
#define DMMOEGILKAJ_NKDPIHKCOMP__CTOR_OFFSET UNITYSDK_OFFSET(0x13B06170)

inline static constexpr unsigned int DMMOEGILKAJ_NKDPIHKCOMP_TypeDefinitionIndex = 79831;

class DMMOEGILKAJ_NKDPIHKCOMP : public ::System::Object
{
public:
	::DMMOEGILKAJ* FNBOEMNMCMG; // 0x10
	::PILKDJCIGDL* IDHKCLCPPFK; // 0x18
	::System::UInt32 CJIHKEHNEFN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_NKDPIHKCOMP__CTOR_OFFSET))(this);
	}

	::System::Void LDDENAEGGFK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_NKDPIHKCOMP_LDDENAEGGFK_OFFSET))(this);
	}

	::System::Void PAJOMLNCFOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMOEGILKAJ_NKDPIHKCOMP_PAJOMLNCFOA_OFFSET))(this);
	}
};
