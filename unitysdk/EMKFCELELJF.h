#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define EMKFCELELJF_DDIGBPNLHBD_OFFSET UNITYSDK_OFFSET(0x1BAD5C10)
#define EMKFCELELJF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1BAD5B80)
#define EMKFCELELJF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1BAD5CB0)
#define EMKFCELELJF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1BAD5A90)
#define EMKFCELELJF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1BAD5D40)
#define EMKFCELELJF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BAD5B00)
#define EMKFCELELJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD5B70)

inline static constexpr unsigned int EMKFCELELJF_TypeDefinitionIndex = 49103;

class EMKFCELELJF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x145; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMKFCELELJF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void DDIGBPNLHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF_DDIGBPNLHBD_OFFSET))(this);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKFCELELJF_PJPMNEMEHCJ_OFFSET))(this);
	}
};
