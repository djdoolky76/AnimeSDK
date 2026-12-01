#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define KAFKAFOOCNF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x18F2D5E0)
#define KAFKAFOOCNF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x18F2D670)
#define KAFKAFOOCNF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x18F2D700)
#define KAFKAFOOCNF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F2D560)
#define KAFKAFOOCNF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2D5D0)

inline static constexpr unsigned int KAFKAFOOCNF_TypeDefinitionIndex = 52874;

class KAFKAFOOCNF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xDD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KAFKAFOOCNF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKAFOOCNF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKAFOOCNF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKAFOOCNF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAFKAFOOCNF_PJPMNEMEHCJ_OFFSET))(this);
	}
};
