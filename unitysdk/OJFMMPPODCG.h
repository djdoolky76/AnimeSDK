#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/INHLMOGDNOI.h"
#include "unitysdk/PPJMFDIAKKC.h"

class CMMNPOBLIAM;

#define OJFMMPPODCG_IBJIFPDOOJD_OFFSET UNITYSDK_OFFSET(0x1FCE41D0)
#define OJFMMPPODCG_OHBLFFBKIDC_OFFSET UNITYSDK_OFFSET(0x1FCE42B0)
#define OJFMMPPODCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE42A0)

inline static constexpr unsigned int OJFMMPPODCG_TypeDefinitionIndex = 98555;

class OJFMMPPODCG : public ::INHLMOGDNOI
{
public:
	::CMMNPOBLIAM* ANPDCEFHKIP; // 0x68
	::System::UInt32 FMCKGGHMGNJ; // 0x70
	::PPJMFDIAKKC HOGBGHHADNN; // 0x74
	::System::Boolean GGOGBDAAGPC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFMMPPODCG__CTOR_OFFSET))(this);
	}

	::System::UInt32 IBJIFPDOOJD()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFMMPPODCG_IBJIFPDOOJD_OFFSET))(this);
	}

	::System::UInt32 OHBLFFBKIDC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJFMMPPODCG_OHBLFFBKIDC_OFFSET))(this);
	}
};
