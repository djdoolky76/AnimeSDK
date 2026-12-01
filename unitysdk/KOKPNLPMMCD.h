#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EJPMELOBPIF.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define KOKPNLPMMCD_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x15B86610)
#define KOKPNLPMMCD_OHLCPMHPLHD_OFFSET UNITYSDK_OFFSET(0x15B86600)
#define KOKPNLPMMCD__CTOR_OFFSET UNITYSDK_OFFSET(0x15B86660)

inline static constexpr unsigned int KOKPNLPMMCD_TypeDefinitionIndex = 95084;

class KOKPNLPMMCD : public ::System::Object
{
public:
	::System::Action* FBEKKLOONON; // 0x10
	::EJPMELOBPIF BHNBDEAIFKF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOKPNLPMMCD__CTOR_OFFSET))(this);
	}

	::EJPMELOBPIF OHLCPMHPLHD()
	{
		return ((::EJPMELOBPIF(*)(::PVOID))((::PBYTE)hIl2Cpp + KOKPNLPMMCD_OHLCPMHPLHD_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + KOKPNLPMMCD_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}
};
