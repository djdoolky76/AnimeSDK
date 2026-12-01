#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define OGAGEOPGHHL_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x143B9800)
#define OGAGEOPGHHL_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x143B98F0)
#define OGAGEOPGHHL_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x143B9890)
#define OGAGEOPGHHL__CCTOR_OFFSET UNITYSDK_OFFSET(0x143B9780)
#define OGAGEOPGHHL__CTOR_OFFSET UNITYSDK_OFFSET(0x143B97F0)

inline static constexpr unsigned int OGAGEOPGHHL_TypeDefinitionIndex = 66612;

class OGAGEOPGHHL : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x159; // 0x0
	::System::Boolean OLOMHEBICML; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGAGEOPGHHL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGEOPGHHL__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGEOPGHHL_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::Boolean OLOMHEBICML)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + OGAGEOPGHHL_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, OLOMHEBICML);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGAGEOPGHHL_KNGGFBIANFE_OFFSET))(this);
	}
};
