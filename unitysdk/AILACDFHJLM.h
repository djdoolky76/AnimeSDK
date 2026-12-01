#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define AILACDFHJLM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x16508720)
#define AILACDFHJLM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x165087B0)
#define AILACDFHJLM__CCTOR_OFFSET UNITYSDK_OFFSET(0x165086A0)
#define AILACDFHJLM__CTOR_OFFSET UNITYSDK_OFFSET(0x16508710)

inline static constexpr unsigned int AILACDFHJLM_TypeDefinitionIndex = 43373;

class AILACDFHJLM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x12C; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AILACDFHJLM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILACDFHJLM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILACDFHJLM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AILACDFHJLM_KNGGFBIANFE_OFFSET))(this);
	}
};
