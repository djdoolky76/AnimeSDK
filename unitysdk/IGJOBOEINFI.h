#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPMELOBPIF.h"
#include "unitysdk/KOKPNLPMMCD.h"

namespace System { class Action; }

#define IGJOBOEINFI_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x18E07830)
#define IGJOBOEINFI_JIIFCLONMHH_OFFSET UNITYSDK_OFFSET(0x18E078D0)
#define IGJOBOEINFI_OHLCPMHPLHD_OFFSET UNITYSDK_OFFSET(0x18E07820)
#define IGJOBOEINFI__CTOR_OFFSET UNITYSDK_OFFSET(0x18E078C0)

inline static constexpr unsigned int IGJOBOEINFI_TypeDefinitionIndex = 43227;

class IGJOBOEINFI : public ::KOKPNLPMMCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJOBOEINFI__CTOR_OFFSET))(this);
	}

	::EJPMELOBPIF OHLCPMHPLHD()
	{
		return ((::EJPMELOBPIF(*)(::PVOID))((::PBYTE)hIl2Cpp + IGJOBOEINFI_OHLCPMHPLHD_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IGJOBOEINFI_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}

	::System::Void JIIFCLONMHH(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + IGJOBOEINFI_JIIFCLONMHH_OFFSET))(this, JHCNJMPAMGC);
	}
};
