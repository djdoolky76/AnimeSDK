#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/HMDEABLHMBE.h"

#define AJEEPOKIJEA_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x146BB360)
#define AJEEPOKIJEA_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x146BB480)
#define AJEEPOKIJEA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x146BB3F0)
#define AJEEPOKIJEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x146BB2E0)
#define AJEEPOKIJEA__CTOR_OFFSET UNITYSDK_OFFSET(0x146BB350)

inline static constexpr unsigned int AJEEPOKIJEA_TypeDefinitionIndex = 50498;

class AJEEPOKIJEA : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x44; // 0x0
	::HMDEABLHMBE OEEHBKJKKIE; // 0x20
	::System::Boolean OFHAIEFOBOJ; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJEEPOKIJEA__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEEPOKIJEA__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEEPOKIJEA_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::System::Boolean OFHAIEFOBOJ, ::HMDEABLHMBE OEEHBKJKKIE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::HMDEABLHMBE))((::PBYTE)hIl2Cpp + AJEEPOKIJEA_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, OFHAIEFOBOJ, OEEHBKJKKIE);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJEEPOKIJEA_KNGGFBIANFE_OFFSET))(this);
	}
};
