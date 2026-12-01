#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/NKHFJABDACB_EMKKAGCNDEC.h"

#define IOHAOMPPFPG_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x160B81D0)
#define IOHAOMPPFPG_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x160B8260)
#define IOHAOMPPFPG_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x160B82F0)
#define IOHAOMPPFPG__CCTOR_OFFSET UNITYSDK_OFFSET(0x160B8150)
#define IOHAOMPPFPG__CTOR_OFFSET UNITYSDK_OFFSET(0x160B81C0)

inline static constexpr unsigned int IOHAOMPPFPG_TypeDefinitionIndex = 46839;

class IOHAOMPPFPG : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x51; // 0x0
	::NKHFJABDACB_EMKKAGCNDEC CKAGOGPNPFF; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IOHAOMPPFPG__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHAOMPPFPG__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHAOMPPFPG_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOHAOMPPFPG_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::NKHFJABDACB_EMKKAGCNDEC FOKIKBPECLK)
	{
		return ((::System::Void(*)(::PVOID, ::NKHFJABDACB_EMKKAGCNDEC))((::PBYTE)hIl2Cpp + IOHAOMPPFPG_PJPMNEMEHCJ_OFFSET))(this, FOKIKBPECLK);
	}
};
