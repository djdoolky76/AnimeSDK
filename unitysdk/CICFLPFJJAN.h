#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CICFLPFJJAN_IAFEINHGHND.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define CICFLPFJJAN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x142BD8B0)
#define CICFLPFJJAN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x142BD990)
#define CICFLPFJJAN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x142BD940)
#define CICFLPFJJAN__CCTOR_OFFSET UNITYSDK_OFFSET(0x142BD830)
#define CICFLPFJJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x142BD8A0)

inline static constexpr unsigned int CICFLPFJJAN_TypeDefinitionIndex = 67272;

class CICFLPFJJAN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x131; // 0x0
	::CICFLPFJJAN_IAFEINHGHND KHLGBBCGAAP; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CICFLPFJJAN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICFLPFJJAN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICFLPFJJAN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::CICFLPFJJAN_IAFEINHGHND FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::CICFLPFJJAN_IAFEINHGHND))((::PBYTE)hIl2Cpp + CICFLPFJJAN_PJPMNEMEHCJ_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CICFLPFJJAN_KNGGFBIANFE_OFFSET))(this);
	}
};
