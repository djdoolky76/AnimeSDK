#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LNEBGKIFKKD_FJCCKCELKHF_EFEJNEIHHML_OFFSET UNITYSDK_OFFSET(0x1D334080)
#define LNEBGKIFKKD_FJCCKCELKHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1D334070)

inline static constexpr unsigned int LNEBGKIFKKD_FJCCKCELKHF_TypeDefinitionIndex = 54375;

class LNEBGKIFKKD_FJCCKCELKHF : public ::System::Object
{
public:
	::System::Action* EPIKPNMMFOE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_FJCCKCELKHF__CTOR_OFFSET))(this);
	}

	::System::Void EFEJNEIHHML()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNEBGKIFKKD_FJCCKCELKHF_EFEJNEIHHML_OFFSET))(this);
	}
};
