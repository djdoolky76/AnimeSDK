#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIPPFGMBEMP.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define DMFMBGPHJOC_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x19A24AF0)
#define DMFMBGPHJOC_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x19A24BD0)
#define DMFMBGPHJOC_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19A24B80)
#define DMFMBGPHJOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x19A24A70)
#define DMFMBGPHJOC__CTOR_OFFSET UNITYSDK_OFFSET(0x19A24AE0)

inline static constexpr unsigned int DMFMBGPHJOC_TypeDefinitionIndex = 60667;

class DMFMBGPHJOC : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x1D; // 0x0
	::CIPPFGMBEMP BFDJLDJFBKH; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMFMBGPHJOC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMBGPHJOC__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMBGPHJOC_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::CIPPFGMBEMP DNAJPNGGKGF)
	{
		return ((::System::Void(*)(::PVOID, ::CIPPFGMBEMP))((::PBYTE)hIl2Cpp + DMFMBGPHJOC_PJPMNEMEHCJ_OFFSET))(this, DNAJPNGGKGF);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFMBGPHJOC_KNGGFBIANFE_OFFSET))(this);
	}
};
