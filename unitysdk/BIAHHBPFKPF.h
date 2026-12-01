#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define BIAHHBPFKPF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1B5610B0)
#define BIAHHBPFKPF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1B561140)
#define BIAHHBPFKPF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1B5611D0)
#define BIAHHBPFKPF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B561030)
#define BIAHHBPFKPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5610A0)

inline static constexpr unsigned int BIAHHBPFKPF_TypeDefinitionIndex = 51184;

class BIAHHBPFKPF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14A; // 0x0
	::System::Int32 GLCMIGEGNFL; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BIAHHBPFKPF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAHHBPFKPF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAHHBPFKPF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIAHHBPFKPF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Int32 GLCMIGEGNFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BIAHHBPFKPF_PJPMNEMEHCJ_OFFSET))(this, GLCMIGEGNFL);
	}
};
