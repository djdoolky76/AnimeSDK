#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CBFNLABNKAI;

#define ICMAEGIAABB_IDPCMIAENCF_CBAAGNDCJEC_OFFSET UNITYSDK_OFFSET(0x18DE8BC0)
#define ICMAEGIAABB_IDPCMIAENCF__CTOR_OFFSET UNITYSDK_OFFSET(0x18DE8BB0)

inline static constexpr unsigned int ICMAEGIAABB_IDPCMIAENCF_TypeDefinitionIndex = 73736;

class ICMAEGIAABB_IDPCMIAENCF : public ::System::Object
{
public:
	::CBFNLABNKAI* FKNCNLOOKEA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_IDPCMIAENCF__CTOR_OFFSET))(this);
	}

	::System::Void CBAAGNDCJEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAEGIAABB_IDPCMIAENCF_CBAAGNDCJEC_OFFSET))(this);
	}
};
