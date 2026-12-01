#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/HNCBILNBDII_HFLIEEJFFPC.h"

#define HNCBILNBDII_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15C0BAA0)
#define HNCBILNBDII_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x15C0BB90)
#define HNCBILNBDII_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15C0BB30)
#define HNCBILNBDII__CCTOR_OFFSET UNITYSDK_OFFSET(0x15C0BA20)
#define HNCBILNBDII__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0BA90)

inline static constexpr unsigned int HNCBILNBDII_TypeDefinitionIndex = 90367;

class HNCBILNBDII : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14C; // 0x0
	::HNCBILNBDII_HFLIEEJFFPC BEAIHEGMIKP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNCBILNBDII__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNCBILNBDII__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNCBILNBDII_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::HNCBILNBDII_HFLIEEJFFPC PHMDHAPANBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::HNCBILNBDII_HFLIEEJFFPC))((::PBYTE)hIl2Cpp + HNCBILNBDII_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, PHMDHAPANBN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNCBILNBDII_KNGGFBIANFE_OFFSET))(this);
	}
};
