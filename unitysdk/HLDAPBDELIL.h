#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAGLFJLKNHF.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define HLDAPBDELIL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16975880)
#define HLDAPBDELIL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x16975910)
#define HLDAPBDELIL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x169759A0)
#define HLDAPBDELIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x16975800)
#define HLDAPBDELIL__CTOR_OFFSET UNITYSDK_OFFSET(0x16975870)

inline static constexpr unsigned int HLDAPBDELIL_TypeDefinitionIndex = 68483;

class HLDAPBDELIL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xCE; // 0x0
	::HAGLFJLKNHF AFOFPABIDKL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HLDAPBDELIL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDAPBDELIL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDAPBDELIL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLDAPBDELIL_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::HAGLFJLKNHF DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::HAGLFJLKNHF))((::PBYTE)hIl2Cpp + HLDAPBDELIL_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, DNAJPNGGKGF);
	}
};
