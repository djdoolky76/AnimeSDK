#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPGENPIGPF.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/PLOJNMMGMHF_IKBMLPNMCOA.h"

#define PLOJNMMGMHF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1CAE62C0)
#define PLOJNMMGMHF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1CAE63E0)
#define PLOJNMMGMHF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1CAE6350)
#define PLOJNMMGMHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CAE6240)
#define PLOJNMMGMHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE62B0)

inline static constexpr unsigned int PLOJNMMGMHF_TypeDefinitionIndex = 42442;

class PLOJNMMGMHF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xDB; // 0x0
	::EJPGENPIGPF OCPHLKFOBNF; // 0x20
	::PLOJNMMGMHF_IKBMLPNMCOA AANIOFNBFFD; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLOJNMMGMHF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOJNMMGMHF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOJNMMGMHF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLOJNMMGMHF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::EJPGENPIGPF JEGAICMBPBA, ::PLOJNMMGMHF_IKBMLPNMCOA AANIOFNBFFD)
	{
		return ((::System::Void(*)(::PVOID, ::EJPGENPIGPF, ::PLOJNMMGMHF_IKBMLPNMCOA))((::PBYTE)hIl2Cpp + PLOJNMMGMHF_KBMCCJFGBFI_OFFSET))(this, JEGAICMBPBA, AANIOFNBFFD);
	}
};
