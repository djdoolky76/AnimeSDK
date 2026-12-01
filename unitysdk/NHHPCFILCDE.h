#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOKPNLPMMCD.h"

namespace System { class Action; }

#define NHHPCFILCDE_ACMNPOCBIDP_OFFSET UNITYSDK_OFFSET(0x132BD100)
#define NHHPCFILCDE_JIIFCLONMHH_OFFSET UNITYSDK_OFFSET(0x132BD3F0)
#define NHHPCFILCDE__CTOR_OFFSET UNITYSDK_OFFSET(0x132BD3E0)

inline static constexpr unsigned int NHHPCFILCDE_TypeDefinitionIndex = 47496;

class NHHPCFILCDE : public ::KOKPNLPMMCD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHHPCFILCDE__CTOR_OFFSET))(this);
	}

	::System::Void ACMNPOCBIDP(::System::Action* FBEKKLOONON)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NHHPCFILCDE_ACMNPOCBIDP_OFFSET))(this, FBEKKLOONON);
	}

	::System::Void JIIFCLONMHH(::System::Action* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + NHHPCFILCDE_JIIFCLONMHH_OFFSET))(this, JHCNJMPAMGC);
	}
};
