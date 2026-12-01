#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KAMDLMFOJNF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x15835340)
#define KAMDLMFOJNF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x158353D0)
#define KAMDLMFOJNF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15835460)
#define KAMDLMFOJNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x158352C0)
#define KAMDLMFOJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x15835330)

inline static constexpr unsigned int KAMDLMFOJNF_TypeDefinitionIndex = 60832;

class KAMDLMFOJNF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xAF; // 0x0
	::System::Int32 DEGAAFNEEJL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAMDLMFOJNF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMDLMFOJNF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMDLMFOJNF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAMDLMFOJNF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 DEGAAFNEEJL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAMDLMFOJNF_PJPMNEMEHCJ_OFFSET))(this, DEGAAFNEEJL);
	}
};
