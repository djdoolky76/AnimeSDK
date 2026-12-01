#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"

namespace System { class String; }

#define ICMJFMGDJOA_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x18A28760)
#define ICMJFMGDJOA_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x18A28870)
#define ICMJFMGDJOA__CTOR_OFFSET UNITYSDK_OFFSET(0x18A28800)

inline static constexpr unsigned int ICMJFMGDJOA_TypeDefinitionIndex = 95912;

class ICMJFMGDJOA : public ::LNPHFPJPOHO
{
public:
	::System::String* BGMJBPILAPC; // 0x90
	::System::Boolean BFPJLPKDJDF; // 0x98
	::System::Boolean CNKGKHIOLOC; // 0x99

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMJFMGDJOA__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMJFMGDJOA_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMJFMGDJOA_DMCMALDCCNL_OFFSET))(this);
	}
};
